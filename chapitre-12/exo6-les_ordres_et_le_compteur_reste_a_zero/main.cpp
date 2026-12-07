#include <iostream>
#include <string>
#include <algorithm>

int main() {
    int n;
    std::cin >> n;

    long long economisees = 0;
    int suspectes = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long objets;
        long long groupes;
        long long elimines;
        std::cin >> nom >> objets >> groupes >> elimines;

        long long restants = objets - elimines;
        if (restants < 0) {
            restants = 0;
        }

        long long ordresSans = restants * 2;
        long long groupesEmplois = std::min(groupes, restants);
        long long ordresAvec = groupesEmplois * 2;

        const char *verdict = elimines == 0 ? "AABB ABSENTES" : "OK";
        if (elimines == 0) {
            suspectes++;
        }

        economisees += ordresSans - ordresAvec;

        std::cout << nom << " " << restants << " " << ordresSans << " " << ordresAvec << " " << verdict << '\n';
    }

    std::cout << "ECONOMISES " << economisees << '\n';
    std::cout << "SUSPECTES " << suspectes << '\n';

    return 0;
}
