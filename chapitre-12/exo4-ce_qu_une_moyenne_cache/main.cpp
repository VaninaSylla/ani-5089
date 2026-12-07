#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    long long budget;
    int n;
    std::cin >> budget >> n;

    std::vector<long long> durees;
    durees.reserve(n);
    long long somme = 0;
    long long maximum = 0;
    int depassements = 0;
    int pireSuite = 0;
    int suiteEnCours = 0;

    for (int i = 0; i < n; i++) {
        long long d;
        std::cin >> d;
        durees.push_back(d);
        somme += d;
        if (d > maximum) {
            maximum = d;
        }
        if (d > budget) {
            depassements++;
            suiteEnCours++;
            if (suiteEnCours > pireSuite) {
                pireSuite = suiteEnCours;
            }
        } else {
            suiteEnCours = 0;
        }
    }

    long long moyenne = 0;
    long long mediane = 0;

    if (n > 0) {
        moyenne = somme / n;

        std::vector<long long> triees = durees;
        std::sort(triees.begin(), triees.end());

        if (n % 2 == 1) {
            mediane = triees[n / 2];
        } else {
            mediane = (triees[n / 2 - 1] + triees[n / 2]) / 2;
        }
    }

    std::cout << "MOYENNE " << moyenne << '\n';
    std::cout << "MEDIANE " << mediane << '\n';
    std::cout << "MAXIMUM " << maximum << '\n';
    std::cout << "DEPASSEMENTS " << depassements << '\n';
    std::cout << "PIRE SUITE " << pireSuite << '\n';

    return 0;
}
