#include <iostream>
#include <cstdlib>

static long long abs64(long long v) {
    return v < 0 ? -v : v;
}

int main() {
    long long zone, maximum;
    if (!(std::cin >> zone >> maximum)) {
        return 0;
    }
    int n;
    std::cin >> n;

    long long morts = 0;
    long long ecartTotal = 0;

    for (int i = 0; i < n; i++) {
        long long manche;
        std::cin >> manche;

        long long a = abs64(manche);
        long long seuillee = 0;
        long long retiree = 0;

        if (a < zone) {
            seuillee = 0;
            retiree = 0;
            morts++;
        } else {
            seuillee = maximum * a / 1000;
            if (zone == 1000) {
                retiree = (a >= 1000) ? maximum : 0;
            } else {
                retiree = maximum * (a - zone) / (1000 - zone);
            }
            if (manche < 0) {
                seuillee = -seuillee;
                retiree = -retiree;
            }
        }

        std::cout << seuillee << " " << retiree << '\n';
        long long diff = seuillee - retiree;
        if (diff < 0) {
            diff = -diff;
        }
        ecartTotal += diff;
    }

    std::cout << "MORTS " << morts << '\n';
    std::cout << "ECART " << ecartTotal << '\n';

    return 0;
}
