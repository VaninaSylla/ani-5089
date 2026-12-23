#include <iostream>
#include <string>

int main() {
    int densite = 0;
    std::cin >> densite;

    int n = 0;
    std::cin >> n;
    int lisibles = 0;
    int illisibles = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        int hauteur = 0;
        int distance = 0;
        std::cin >> nom >> hauteur >> distance;

        int angle = 0;
        int pixels = 0;
        int hauteurMin = 0;
        const char *verdict = "ILLISIBLE";

        if (distance == 0) {
            angle = 0;
            pixels = 0;
            hauteurMin = 0;
            verdict = "ILLISIBLE";
        } else {
            angle = hauteur * 5700 / distance;
            pixels = densite * angle / 100;
            hauteurMin = distance / 57;

            if (pixels < 10) {
                verdict = "ILLISIBLE";
            } else if (pixels <= 19) {
                verdict = "PENIBLE";
            } else {
                verdict = "LISIBLE";
            }
        }

        if (verdict == std::string("LISIBLE")) {
            lisibles++;
        } else if (verdict == std::string("ILLISIBLE")) {
            illisibles++;
        }

        std::cout << nom << " " << angle << " " << pixels << " " << hauteurMin << " " << verdict << '\n';
    }

    std::cout << "LISIBLES " << lisibles << '\n';
    std::cout << "ILLISIBLES " << illisibles << '\n';
    return 0;
}
