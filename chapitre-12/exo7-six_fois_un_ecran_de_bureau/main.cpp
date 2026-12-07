#include <iostream>
#include <string>

int main() {
    long long refLargeur;
    long long refHauteur;
    long long refYeux;
    long long refHertz;
    std::cin >> refLargeur >> refHauteur >> refYeux >> refHertz;

    long long debitReference = refLargeur * refHauteur * refYeux * refHertz;

    int n;
    std::cin >> n;

    int plusLourds = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long largeur;
        long long hauteur;
        long long yeux;
        long long hertz;
        std::cin >> nom >> largeur >> hauteur >> yeux >> hertz;

        long long debit = largeur * hauteur * yeux * hertz;

        long long rapport;
        if (debitReference == 0) {
            rapport = 0;
        } else {
            rapport = debit * 100 / debitReference;
        }

        if (rapport >= 200) {
            plusLourds++;
        }

        std::cout << nom << " " << debit << " " << rapport << '\n';
    }

    std::cout << "REFERENCE " << debitReference << '\n';
    std::cout << "PLUS LOURDS " << plusLourds << '\n';

    return 0;
}
