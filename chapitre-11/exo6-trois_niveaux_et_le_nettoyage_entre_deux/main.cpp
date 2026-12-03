#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;
    int casques = 0;
    int hybrides = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        int casque = 0;
        int carte = 0;
        int logiciel = 0;
        int nettoie = 0;
        std::cin >> nom >> casque >> carte >> logiciel >> nettoie;

        std::string niveau = "AUCUN";
        int descentes = 0;

        if (casque == 1) {
            niveau = "CASQUE";
            descentes = 0;
            casques++;
        } else if (carte == 1) {
            niveau = "CARTE";
            descentes = 1;
        } else if (logiciel == 1) {
            niveau = "LOGICIEL";
            descentes = 2;
        } else {
            niveau = "AUCUN";
            descentes = 3;
        }

        const char *etat = "PROPRE";
        if (descentes >= 1 && nettoie == 0) {
            etat = "HYBRIDE";
            hybrides++;
        }

        std::cout << nom << " " << niveau << " " << descentes << " " << etat << '\n';
    }

    std::cout << "CASQUES " << casques << '\n';
    std::cout << "HYBRIDES " << hybrides << '\n';
    return 0;
}
