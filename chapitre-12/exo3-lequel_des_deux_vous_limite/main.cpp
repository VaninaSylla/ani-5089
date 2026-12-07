#include <iostream>
#include <string>

int main() {
    long long seuil;
    long long cadenceMin;
    std::cin >> seuil >> cadenceMin;

    int n;
    std::cin >> n;

    int attentes = 0;
    int saines = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long gpu;
        long long cpu;
        long long cadence;
        std::cin >> nom >> gpu >> cpu >> cadence;

        bool gpuGrand = gpu >= seuil;
        bool cpuGrand = cpu >= seuil;

        if (gpuGrand && cpuGrand) {
            if (gpu >= cpu) {
                std::cout << nom << " LES DEUX GPU\n";
            } else {
                std::cout << nom << " LES DEUX CPU\n";
            }
        } else if (gpuGrand) {
            std::cout << nom << " CARTE\n";
        } else if (cpuGrand) {
            std::cout << nom << " PROCESSEUR\n";
        } else {
            if (cadence < cadenceMin) {
                std::cout << nom << " ATTENTE\n";
                attentes++;
            } else {
                std::cout << nom << " RIEN A FAIRE\n";
                saines++;
            }
        }
    }

    std::cout << "ATTENTES " << attentes << '\n';
    std::cout << "SAINES " << saines << '\n';

    return 0;
}
