#ifndef MANCHE_H
#define MANCHE_H

#include <cmath>

inline double vitesseSeuillee(double manche, double zoneMorte, double vitesseMax) {
    double a = std::fabs(manche);
    if (a < zoneMorte) return 0.0;
    double v = vitesseMax * a;
    return (manche < 0.0) ? -v : v;
}

inline double vitesseRetiree(double manche, double zoneMorte, double vitesseMax) {
    double a = std::fabs(manche);
    if (a < zoneMorte) return 0.0;
    double v = vitesseMax * (a - zoneMorte) / (1.0 - zoneMorte);
    return (manche < 0.0) ? -v : v;
}

#endif
