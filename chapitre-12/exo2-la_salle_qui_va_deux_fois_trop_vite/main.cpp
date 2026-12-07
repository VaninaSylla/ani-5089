#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

    int derives = 0;
    int lents = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long pas;
        long long vitesse;
        long long trames;
        int yeux;
        std::cin >> nom >> pas >> vitesse >> trames >> yeux;

        long long juste = vitesse * pas * trames / 1000000;
        long long fautive = vitesse * pas * trames * yeux / 1000000;
        long long remede = vitesse * (pas / 2) * trames / 1000000;

        std::cout << nom << " " << juste << " " << fautive << " " << remede << '\n';

        if (fautive != juste) {
            derives++;
        }
        if (remede < juste) {
            lents++;
        }
    }

    std::cout << "DERIVES " << derives << '\n';
    std::cout << "LENTS " << lents << '\n';

    return 0;
}
