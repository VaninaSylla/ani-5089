#include <iostream>
#include <string>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    std::vector<std::string> noms;
    std::vector<long long> couts;
    std::vector<long long> stereos;
    long long mono = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long cout;
        int depend;
        std::cin >> nom >> cout >> depend;

        long long stereo = depend ? cout * 2 : cout;
        noms.push_back(nom);
        couts.push_back(cout);
        stereos.push_back(stereo);
        mono += cout;
    }

    long long stereo = 0;
    for (int i = 0; i < n; i++) {
        std::cout << noms[i] << " " << stereos[i] << '\n';
        stereo += stereos[i];
    }

    long long fautif = mono * 2;
    long long gaspille = fautif - stereo;

    std::cout << "MONO " << mono << '\n';
    std::cout << "STEREO " << stereo << '\n';
    std::cout << "FAUTIF " << fautif << '\n';
    std::cout << "GASPILLE " << gaspille << '\n';

    return 0;
}
