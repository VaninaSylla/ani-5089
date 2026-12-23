#include <iostream>
#include <string>

int main() {
    int facteur = 0;
    int reference = 0;
    std::cin >> facteur >> reference;

    int angleMinimal = facteur * reference;

    int n = 0;
    std::cin >> n;
    int tropPetites = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        int largeur = 0;
        int distance = 0;
        std::cin >> nom >> largeur >> distance;

        int angle = 0;
        if (distance == 0) {
            angle = 0;
        } else {
            angle = largeur * 5700 / distance;
        }

        int largeurMin = angleMinimal * distance / 5700;

        const char *verdict = "TROP PETITE";
        if (angle >= angleMinimal) {
            verdict = "ASSEZ GRANDE";
        } else {
            tropPetites++;
        }

        std::cout << nom << " " << angle << " " << largeurMin << " " << verdict << '\n';
    }

    std::cout << "TROP PETITES " << tropPetites << '\n';
    std::cout << "MINIMUM ANGLE " << angleMinimal << '\n';
    return 0;
}
