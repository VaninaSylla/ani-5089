#include <iostream>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;
    int partiels = 0;
    int sauts = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        int centre = 0;
        int haut = 0;
        int cote = 0;
        int volume = 0;
        std::cin >> nom >> centre >> haut >> cote >> volume;

        int bloques = centre + haut + cote;
        int occlusion = bloques * 1000 / 3;
        int vol = volume * (1000 - occlusion) / 1000;
        int occlusion1 = centre == 1 ? 1000 : 0;

        const char *verdict = "PARTIEL";
        if (bloques == 0) {
            verdict = "LIBRE";
        } else if (bloques == 3) {
            verdict = "OCCLUS";
        } else {
            partiels++;
        }

        int ecart = occlusion - occlusion1;
        if (ecart < 0) {
            ecart = -ecart;
        }
        if (ecart > 333) {
            sauts++;
        }

        std::cout << nom << " " << occlusion << " " << vol << " "
                  << occlusion1 << " " << verdict << '\n';
    }

    std::cout << "PARTIELS " << partiels << '\n';
    std::cout << "SAUTS " << sauts << '\n';
    return 0;
}
