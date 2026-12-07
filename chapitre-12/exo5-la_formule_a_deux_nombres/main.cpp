#include <iostream>
#include <string>

int main() {
    long long fixe;
    long long pente;
    long long budget;
    std::cin >> fixe >> pente >> budget;

    int n;
    std::cin >> n;

    int tiennent = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long largeur;
        long long hauteur;
        long long echelle;
        std::cin >> nom >> largeur >> hauteur >> echelle;

        long long rLargeur = largeur * echelle / 1000;
        long long rHauteur = hauteur * echelle / 1000;
        long long pixels = rLargeur * rHauteur;
        long long gpu = fixe + pente * pixels / 1000000;

        const char *verdict = gpu <= budget ? "TIENT" : "DEPASSE";
        if (gpu <= budget) {
            tiennent++;
        }

        long long meilleure = -1;
        for (long long e = 2000; e >= 200; e -= 5) {
            long long w = largeur * e / 1000;
            long long h = hauteur * e / 1000;
            long long p = w * h;
            long long g = fixe + pente * p / 1000000;
            if (g <= budget) {
                meilleure = e;
                break;
            }
        }

        std::cout << nom << " " << pixels << " " << gpu << " " << verdict;
        if (meilleure >= 0) {
            std::cout << " " << meilleure;
        } else {
            std::cout << " AUCUNE";
        }
        std::cout << '\n';
    }

    std::cout << "TIENNENT " << tiennent << '\n';

    return 0;
}
