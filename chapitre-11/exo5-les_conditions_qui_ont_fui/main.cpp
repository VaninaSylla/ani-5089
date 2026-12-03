#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;
    int fuites = 0;
    long long branches = 0;

    for (int i = 0; i < n; i++) {
        std::string fichier;
        std::string zone;
        int compteur = 0;
        std::cin >> fichier >> zone >> compteur;

        branches += compteur;
        const char *verdict = "OK";

        if (compteur == 0) {
            verdict = "OK";
        } else if (zone == "FABRIQUE") {
            if (compteur <= 1) {
                verdict = "OK";
            } else {
                verdict = "TROP";
            }
        } else if (zone == "INIT") {
            if (compteur <= 3) {
                verdict = "OK";
            } else {
                verdict = "TROP";
            }
        } else {
            verdict = "A FUI";
            fuites++;
        }

        std::cout << fichier << " " << verdict << '\n';
    }

    std::cout << "FUITES " << fuites << '\n';
    std::cout << "BRANCHES " << branches << '\n';
    return 0;
}
