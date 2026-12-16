#include <iostream>

int main() {
    long long vitesse, defaut;
    if (!(std::cin >> vitesse >> defaut)) {
        return 0;
    }
    int n;
    std::cin >> n;

    long long bornes = 0;
    long long total = 0;

    for (int i = 0; i < n; i++) {
        long long pas;
        std::cin >> pas;

        long long retenu = pas;
        const char *etat = "OK";
        if (pas < 0 || pas > 250000) {
            retenu = defaut;
            etat = "BORNE";
            bornes++;
        }

        long long distance = vitesse * retenu / 1000000;
        total += distance;
        std::cout << retenu << " " << distance << " " << etat << '\n';
    }

    std::cout << "BORNES " << bornes << '\n';
    std::cout << "TOTAL " << total << '\n';

    return 0;
}
