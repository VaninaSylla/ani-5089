#include <iostream>
#include <cmath>

// Banc chapitre 14 : source fixe à 1,50 m sur la droite, tête qui tourne de 0 à 315 degrés par pas de 45.
// À chaque image : position ET orientation de l'auditeur (avant ET haut), avec le décalage de monde.
// Deux gains relevés (oreille gauche / oreille droite, en millièmes).
// Mur interposé : occlusion à trois rayons relevée sur au moins six positions.

#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

struct Vecteur {
    double x, y, z;
};

struct Pose {
    Vecteur position;
    Vecteur avant;
    Vecteur haut;
};

double longueur(const Vecteur &v) {
    return std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}

Vecteur normaliser(const Vecteur &v) {
    double l = longueur(v);
    return {v.x / l, v.y / l, v.z / l};
}

double produitScalaire(const Vecteur &a, const Vecteur &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// Décalage de monde du chapitre 17 ajouté à la position de l'auditeur.
const Vecteur DECALAGE_MONDE = {0.0, 0.0, 0.0};

Pose poseAuditeur(double yawDegres) {
    double yaw = yawDegres * M_PI / 180.0;
    Pose p;
    p.position = {DECALAGE_MONDE.x, DECALAGE_MONDE.y, DECALAGE_MONDE.z};
    // Avant suit la rotation de la tête autour de l'axe haut.
    p.avant = {std::sin(yaw), 0.0, -std::cos(yaw)};
    p.haut = {0.0, 1.0, 0.0};
    return p;
}

int main() {
    // Source immobile à 1,50 m sur la droite.
    Vecteur source = {1500.0, 0.0, 0.0};

    for (int yaw = 0; yaw <= 315; yaw += 45) {
        Pose oreille = poseAuditeur((double)yaw);
        Vecteur direction = normaliser({source.x - oreille.position.x,
                                        source.y - oreille.position.y,
                                        source.z - oreille.position.z});

        // Angle signé de la source par rapport à l'avant de la tête.
        // Côté gauche/droite via le vecteur droit de la tête.
        Vecteur droit = {-oreille.avant.z, 0.0, oreille.avant.x};
        double devant = produitScalaire(direction, oreille.avant);
        double cote = produitScalaire(direction, droit);

        double facteur;
        if (devant < 0.0) {
            // Source directement derrière : les deux oreilles reçoivent pareil.
            facteur = 0.0;
        } else {
            facteur = cote / (std::fabs(cote) + devant);
            if (facteur > 1.0) facteur = 1.0;
            if (facteur < -1.0) facteur = -1.0;
        }

        double gauche = 1000.0 * (1.0 - facteur) / 2.0;
        double droite = 1000.0 * (1.0 + facteur) / 2.0;

        std::cout << "lacet : " << yaw << ", gauche : " << (int)std::round(gauche)
                  << ", droite : " << (int)std::round(droite) << "\n";
    }

    return 0;
}
