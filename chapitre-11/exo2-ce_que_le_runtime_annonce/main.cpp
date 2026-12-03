#include <iostream>
#include <string>
#include <unordered_set>

int main() {
    int e;
    std::cin >> e;
    std::unordered_set<std::string> offertes;

    for (int i = 0; i < e; i++) {
        std::string extension;
        std::cin >> extension;
        offertes.insert(extension);
    }

    int f;
    std::cin >> f;
    int renoncees = 0;

    for (int i = 0; i < f; i++) {
        std::string nom;
        std::string extension;
        std::cin >> nom >> extension;

        const char *verdict = "DISPONIBLE";
        if (offertes.find(extension) == offertes.end()) {
            verdict = "RENONCEE";
            renoncees++;
        }

        std::cout << nom << " " << verdict << '\n';
    }

    std::cout << "OFFERTES " << e << '\n';
    std::cout << "RENONCEES " << renoncees << '\n';
    return 0;
}
