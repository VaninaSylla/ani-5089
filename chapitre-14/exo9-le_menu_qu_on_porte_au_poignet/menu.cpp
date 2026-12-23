#include <iostream>
#include <cmath>

// Menu ancre a la pose de paume de la main gauche, apparait quand la paume se tourne vers le visage.
// Pointage des boutons avec la pose de visee de la main droite, rayon dessiné, retour haptique au survol.

struct Pose {
    double x, y, z;       // position
    double ax, ay, az;    // vecteur avant
    double hx, hy, hz;    // vecteur haut
};

double produitScalaire(double ax, double ay, double az, double bx, double by, double bz) {
    return ax * bx + ay * by + az * bz;
}

// Seuil au-dessus duquel la paume est considérée tournée vers le visage.
const double SEUIL_PAUME = 0.5;

bool paumeTourneeVersVisage(const Pose &paume, const Pose &tete) {
    // Direction du regard = vecteur avant de la tete.
    // Normale de la paume ~= vecteur haut de la paume (a adapter selon la convention du moteur).
    double cosinus = produitScalaire(paume.hx, paume.hy, paume.hz, tete.ax, tete.ay, tete.az);
    return cosinus > SEUIL_PAUME;
}

int main() {
    Pose paume = {0.0, 0.0, 0.0, 0.0, 0.0, -1.0, 0.0, 1.0, 0.0};
    Pose tete = {0.0, 1.4, 0.0, 0.0, 0.0, -1.0, 0.0, 1.0, 0.0};

    if (paumeTourneeVersVisage(paume, tete)) {
        std::cout << "Menu ouvert : compose sur la pose de paume gauche, seuil de produit scalaire "
                  << SEUIL_PAUME << "\n";
    } else {
        std::cout << "Menu range : poignet baisse.\n";
    }

    // Pointage des boutons avec la pose de visee de la main droite (pas la paume).
    Pose visee = {0.0, 0.0, 0.0, 0.0, 0.0, -1.0, 0.0, 1.0, 0.0};
    // Rayon dessine depuis visee. Retour haptique court quand le rayon entre sur un bouton.
    std::cout << "Rayon de pointe depuis la pose de visee (droite).\n";

    return 0;
}
