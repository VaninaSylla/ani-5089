#include <iostream>
#include <string>

int main() {
    int tolerance = 0;
    std::cin >> tolerance;

    int n = 0;
    std::cin >> n;
    int divergents = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long sim = 0;
        long long casque = 0;
        if (!(std::cin >> nom >> sim >> casque)) {
            break;
        }

        long long ecart = sim - casque;
        if (ecart < 0) {
            ecart = -ecart;
        }

        const char *verdict = "DIVERGE";
        if (ecart == 0) {
            verdict = "IDENTIQUE";
        } else if (ecart <= tolerance) {
            verdict = "TOLERE";
        } else {
            divergents++;
        }

        std::cout << nom << " " << ecart << " " << verdict << '\n';
    }

    int prouve = (n > 0 && divergents == 0) ? 1 : 0;

    std::cout << "DIVERGENTS " << divergents << '\n';
    std::cout << "PROUVE " << prouve << '\n';
    return 0;
}
