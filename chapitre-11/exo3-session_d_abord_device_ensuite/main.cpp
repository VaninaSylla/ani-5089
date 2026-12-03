#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

    bool session = false;
    bool exigences = false;
    bool device = false;
    bool complet = false;
    int fautes = 0;
    int repli = 0;

    for (int i = 1; i <= n; i++) {
        std::string geste;
        std::cin >> geste;
        const char *verdict = "OK";

        if (geste == "SESSION") {
            if (session) {
                verdict = "DEJA CREEE";
                fautes++;
            } else {
                session = true;
            }
        } else if (geste == "EXIGENCES") {
            if (!session) {
                verdict = "PAS DE SESSION";
                fautes++;
            } else {
                exigences = true;
            }
        } else if (geste == "DEVICE") {
            if (device) {
                verdict = "DEJA CREE";
                fautes++;
            } else if (!session) {
                verdict = "SANS SESSION";
                fautes++;
            } else if (!exigences) {
                device = true;
                complet = false;
                verdict = "EXIGENCES IGNOREES";
                fautes++;
            } else {
                device = true;
                complet = true;
            }
        } else if (geste == "LIER") {
            if (!device) {
                verdict = "PAS DE DEVICE";
                fautes++;
            } else if (!complet) {
                verdict = "LIAISON ECHOUE";
                fautes++;
                repli = 1;
            }
        }

        std::cout << i << " " << geste << " " << verdict << '\n';
    }

    std::cout << "FAUTES " << fautes << '\n';
    std::cout << "REPLI " << repli << '\n';
    return 0;
}
