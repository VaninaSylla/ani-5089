#include <iostream>
#include <iomanip>
#include "manche.h"

int main() {
    double zoneMorte = 0.15;
    double vitesseMax = 2.5;
    double valeurs[] = {0.0, 0.08, 0.15, 0.30, 0.60, 1.00};

    std::cout << std::fixed << std::setprecision(3);
    for (double m : valeurs) {
        double seuillee = vitesseSeuillee(m, zoneMorte, vitesseMax);
        double retiree = vitesseRetiree(m, zoneMorte, vitesseMax);
        std::cout << m << " " << seuillee << " " << retiree << "\n";
    }

    return 0;
}
