#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    int accessibles = 0;

    for (int i = 0; i < n; i++) {
        std::string nom, deplacement, rotation;
        int vignettage, avant;
        std::cin >> nom >> deplacement >> rotation >> vignettage >> avant;

        std::string verdict;
        if (deplacement == "CONTINU") {
            verdict = "PAS DE TELEPORTATION";
        } else if (rotation == "CONTINUE") {
            verdict = "PAS DE CRANS";
        } else if (deplacement != "LES_DEUX" || rotation != "LES_DEUX") {
            verdict = "PAS DE CHOIX";
        } else if (vignettage == 0) {
            verdict = "PAS DE VIGNETTAGE";
        } else if (avant == 0) {
            verdict = "REGLAGES CACHES";
        } else {
            verdict = "ACCESSIBLE";
        }

        std::cout << nom << " " << verdict << '\n';
        if (verdict == "ACCESSIBLE") {
            accessibles++;
        }
    }

    std::cout << "ACCESSIBLES " << accessibles << '\n';

    return 0;
}
