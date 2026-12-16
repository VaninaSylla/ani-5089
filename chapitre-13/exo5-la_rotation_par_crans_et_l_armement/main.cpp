#include <iostream>
#include <cstdlib>

static long long abs64(long long v) {
    return v < 0 ? -v : v;
}

int main() {
    long long cran, seuil;
    if (!(std::cin >> cran >> seuil)) {
        return 0;
    }
    int n;
    std::cin >> n;

    bool arme = true;
    long long cumul = 0;
    int crans = 0;
    int sansArmement = 0;

    for (int i = 0; i < n; i++) {
        long long axe;
        std::cin >> axe;

        long long pivot = 0;
        if (abs64(axe) < seuil) {
            arme = true;
            pivot = 0;
        } else {
            if (arme) {
                pivot = (axe < 0) ? -cran : cran;
                arme = false;
            } else {
                pivot = 0;
            }
        }

        cumul += pivot;
        if (pivot != 0) {
            crans++;
        }
        if (abs64(axe) >= seuil) {
            sansArmement++;
        }

        std::cout << (i + 1) << " " << axe << " " << pivot << " " << cumul << '\n';
    }

    std::cout << "CRANS " << crans << '\n';
    std::cout << "SANS ARMEMENT " << sansArmement << '\n';

    return 0;
}
