#include <iostream>
#include <string>

int main() {
    long long echelle = 0;
    long long budget = 0;
    std::cin >> echelle >> budget;

    int n = 0;
    std::cin >> n;
    int tiennent = 0;
    long long economisees = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long largeur = 0;
        long long hauteur = 0;
        std::cin >> nom >> largeur >> hauteur;

        long long render_w = largeur * echelle / 1000;
        long long render_h = hauteur * echelle / 1000;
        long long total = render_w * render_h * 2;
        long long total_1000 = largeur * hauteur * 2;

        const char *verdict = total <= budget ? "TIENT" : "DEPASSE";
        if (verdict == std::string("TIENT")) {
            tiennent++;
        }

        economisees += total_1000 - total;

        std::cout << nom << " " << render_w << " " << render_h << " "
                  << total << " " << verdict << '\n';
    }

    std::cout << "TIENNENT " << tiennent << '\n';
    std::cout << "ECONOMISES " << economisees << '\n';
    return 0;
}
