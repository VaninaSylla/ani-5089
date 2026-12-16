#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    long long total = 0;
    int tresForts = 0;

    for (int i = 0; i < n; i++) {
        std::string mouvement;
        long long secondes;
        std::cin >> mouvement >> secondes;

        std::string niveau;
        long long poids = 0;

        if (mouvement == "TOURNER_LA_TETE" || mouvement == "MARCHER") {
            niveau = "NUL";
            poids = 0;
        } else if (mouvement == "VITESSE_CONSTANTE") {
            niveau = "FAIBLE";
            poids = 1;
        } else if (mouvement == "ACCELERER" || mouvement == "MONTER_DESCENDRE") {
            niveau = "FORT";
            poids = 3;
        } else if (mouvement == "TOURNER_A_LA_MANETTE" || mouvement == "DEPLACE_SANS_LE_VOULOIR") {
            niveau = "TRES_FORT";
            poids = 8;
        } else {
            niveau = "INCONNU";
            poids = 0;
        }

        long long score = secondes * poids;
        std::cout << mouvement << " " << niveau << " " << score << '\n';

        total += score;
        if (niveau == "TRES_FORT") {
            tresForts++;
        }
    }

    std::cout << "TOTAL " << total << '\n';
    std::cout << "TRES FORTS " << tresForts << '\n';

    return 0;
}
