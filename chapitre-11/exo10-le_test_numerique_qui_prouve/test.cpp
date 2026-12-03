#include <iostream>

int main() {
    // Test sans tete : pose scriptée, avance de dix trames.
    // Valeurs relevées : instant prédit, index d'image, x et y de la pose d'oeil en millièmes.
    long long instant = 0;
    int image = 0;
    long long x = -31;
    long long y = 1700;

    for (int trame = 1; trame <= 10; trame++) {
        instant += 41666;
        std::cout << "trame : " << trame << ", instant : " << instant
                  << ", image : " << image << ", x : " << x << ", y : " << y << '\n';
        image++;
    }

    return 0;
}
