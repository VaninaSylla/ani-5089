#include <iostream>
#include <string>

static long long isqrt64(long long n) {
    if (n <= 0) {
        return 0;
    }
    long long r = 0;
    long long bit = 1LL << 30;
    while (bit > n) {
        bit >>= 2;
    }
    while (bit != 0) {
        if (n >= r + bit) {
            n -= r + bit;
            r = (r >> 1) + bit;
        } else {
            r >>= 1;
        }
        bit >>= 2;
    }
    return r;
}

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    int verticaux = 0;
    int utilisables = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long x, y, z;
        std::cin >> nom >> x >> y >> z;
        (void)y;

        long long somme = x * x + z * z;
        long long longueur = isqrt64(somme);

        if (longueur <= 100) {
            std::cout << nom << " REGARD VERTICAL" << '\n';
            verticaux++;
        } else {
            long long ax = x * 1000 / longueur;
            long long az = z * 1000 / longueur;
            long long dx = -az;
            long long dz = ax;
            std::cout << nom << " " << ax << " " << az << " " << dx << " " << dz << '\n';
            utilisables++;
        }
    }

    std::cout << "VERTICAUX " << verticaux << '\n';
    std::cout << "UTILISABLES " << utilisables << '\n';

    return 0;
}
