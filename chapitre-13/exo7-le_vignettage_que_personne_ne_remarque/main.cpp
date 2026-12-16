#include <iostream>

int main() {
    long long maxi, duree, pas;
    if (!(std::cin >> maxi >> duree >> pas)) {
        return 0;
    }
    int n;
    std::cin >> n;

    long long increment = 0;
    if (maxi > 0) {
        increment = maxi * pas / duree;
        if (increment < 1) {
            increment = 1;
        }
    }

    long long intensite = 0;
    int plein = 0;
    int pleines = 0;

    for (int i = 0; i < n; i++) {
        int bouge;
        std::cin >> bouge;

        if (bouge) {
            intensite += increment;
            if (intensite > maxi) {
                intensite = maxi;
            }
        } else {
            intensite -= increment;
            if (intensite < 0) {
                intensite = 0;
            }
        }

        std::cout << (i + 1) << " " << intensite << '\n';
        if (intensite == maxi) {
            if (plein == 0) {
                plein = i + 1;
            }
            pleines++;
        }
    }

    std::cout << "PLEIN " << plein << '\n';
    std::cout << "PLEINES " << pleines << '\n';

    return 0;
}
