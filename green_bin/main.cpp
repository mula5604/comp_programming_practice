#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>

int main() {
    int n{};
    std::cin >> n;

    std::map<std::string, int> c;
    std::set<std::string> s;

    for (int i{}; i < n; ++i) {
        std::string word;
        std::cin >> word;

        std::sort(word.begin(), word.end());

        c[word] += 1;
        s.insert(word);
    }

    std::vector<std::string> v(s.begin(), s.end());
    int size = s.size();
    long long answer{};

    for (int i{}; i < size; ++i) {
        long long value{c[v[i]]};

        if (value > 1) {
            answer += value * (value - 1) / 2;
        }
    }

    std::cout << answer << "\n";

    return 0;
}
