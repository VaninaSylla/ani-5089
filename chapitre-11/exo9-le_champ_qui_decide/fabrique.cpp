#include <iostream>
#include <string>

int main() {
    // Choix du backend concentre dans un seul champ du descripteur de session.
    std::string backend = "simulateur"; // ou "casque" si un vrai casque est present

    // Seul endroit du code qui lit ce champ : la fabrique.
    if (backend == "casque") {
        std::cout << "Backend : casque (repli sur le simulateur si aucun casque present)\n";
    } else {
        std::cout << "Backend : simulateur\n";
    }

    return 0;
}
