#include <iostream>

int main() {
    // Hauteur de lettre = distance / 57, ancrage au monde, panneau <= 100 caracteres.
    const int distances[3] = {750, 1500, 3000};

    for (int d : distances) {
        const int hauteurLettre = d / 57;
        std::cout << d << " mm -> hauteur de lettre " << hauteurLettre
                  << " mm (environ un degre, seuil de lisibilite)\n";
    }

    return 0;
}
