#include <iostream>
#include <string>

int main() {
    int tailleSalle = 0;
    std::cin >> tailleSalle;
    int porteeMax = tailleSalle * 5;

    int n = 0;
    std::cin >> n;
    int fautes = 0;
    int correctes = 0;

    for (int i = 0; i < n; i++) {
        std::string son;
        int spatialise = 0;
        int portee = 0;
        std::cin >> son >> spatialise >> portee;

        bool doitEtreSpatialise = (son == "PORTE_QUI_GRINCE"
                                   || son == "PAS_DANS_LE_COULOIR"
                                   || son == "PLUIE");
        const char *verdict = "OK";

        if (son != "PORTE_QUI_GRINCE" && son != "PAS_DANS_LE_COULOIR" && son != "PLUIE" &&
            son != "MUSIQUE_AMBIANCE" && son != "CLIC_INTERFACE" && son != "VOIX_NARRATION") {
            verdict = "INCONNU";
        } else if (doitEtreSpatialise && spatialise == 0) {
            verdict = "A SPATIALISER";
            fautes++;
        } else if (!doitEtreSpatialise && spatialise == 1) {
            verdict = "SPATIALISE A TORT";
            fautes++;
        } else if (doitEtreSpatialise && spatialise == 1 && portee > porteeMax) {
            verdict = "PORTEE TROP GRANDE";
            fautes++;
        } else {
            verdict = "OK";
            correctes++;
        }

        std::cout << son << " " << verdict << '\n';
    }

    std::cout << "FAUTES " << fautes << '\n';
    std::cout << "CORRECTES " << correctes << '\n';
    return 0;
}
