#include <iostream>
#include <string>

int main() {
    int distanceMin = 0;
    std::cin >> distanceMin;

    int n = 0;
    std::cin >> n;
    int planchers = 0;
    int dangereux = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        int distance = 0;
        std::cin >> nom >> distance;

        int retenue = distance > distanceMin ? distance : distanceMin;
        int gainAvec = distanceMin * 1000 / retenue;

        const char *verdict = "OK";
        if (distance < distanceMin) {
            verdict = "PLANCHER";
            planchers++;
        }

        std::string gainSans;
        if (distance == 0) {
            gainSans = "INFINI";
            dangereux++;
        } else {
            int g = distanceMin * 1000 / distance;
            gainSans = std::to_string(g);
            if (g >= 10000) {
                dangereux++;
            }
        }

        std::cout << nom << " " << gainAvec << " " << gainSans << " " << verdict << '\n';
    }

    std::cout << "PLANCHERS " << planchers << '\n';
    std::cout << "DANGEREUX " << dangereux << '\n';
    return 0;
}
