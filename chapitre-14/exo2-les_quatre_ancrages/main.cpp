#include <iostream>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;
    int seDerobent = 0;
    int bienPlacees = 0;

    for (int i = 0; i < n; i++) {
        std::string info;
        std::string nature;
        std::string ancrage;
        std::cin >> info >> nature >> ancrage;

        std::string recommande = "INCONNU";
        const char *verdict = "INCONNU";

        if (nature == "LIEU") {
            recommande = "MONDE";
        } else if (nature == "EMPORTE") {
            recommande = "CORPS";
        } else if (nature == "CONSULTE") {
            recommande = "MAIN";
        } else if (nature == "ALERTE_BREVE") {
            recommande = "TETE";
        }

        if (recommande == "INCONNU") {
            verdict = "INCONNU";
        } else if (ancrage == recommande) {
            verdict = "OK";
            bienPlacees++;
        } else if (ancrage == "TETE") {
            verdict = "SE DEROBE";
            seDerobent++;
        } else {
            verdict = "MAUVAIS ANCRAGE";
        }

        std::cout << info << " " << recommande << " " << verdict << '\n';
    }

    std::cout << "SE DEROBENT " << seDerobent << '\n';
    std::cout << "BIEN PLACEES " << bienPlacees << '\n';
    return 0;
}
