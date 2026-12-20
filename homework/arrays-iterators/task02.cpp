// Селезнев Александр | РПО 25/2
#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    std::vector<int> values;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        values.push_back(x);
    }

    int sum = 0;
    if (values.empty()) std::cout << "EMPTY";
    for (auto it = values.begin(); it != values.end(); ++it) {
        if (*it < 0) *it = 0;
        sum += *it;
        if (it != values.begin()) std::cout << ' ';
        std::cout << *it;
    }
    std::cout << '\n' << sum << '\n';
}

// Дополнительный тест. При n = 0 выводятся две строки:
// EMPTY
// 0
