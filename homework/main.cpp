#include <iostream>
#include <string>

int main() {
    int notest{};
    std::cin >> notest;

    for (int t{}; t < notest; ++t) {
        int n{};
        std::string a;
        std::cin >> n;
        std::cin >> a;

        int m{};
        std::string b;
        std::string c;
        std::cin >> m;
        std::cin >> b;
        std::cin >> c;

        for (int i{}; i < m; ++i) {
            if (c[i] == 'V') {
                a = b[i] + a;
            } else {
                a = a + b[i];
            }
        }

        std::cout << a << "\n";
    }

    return 0;
}
