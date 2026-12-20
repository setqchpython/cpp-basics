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

    int removed = 0;
    for (auto it = values.begin(); it != values.end();) {
        if (*it < 0) {
            // erase делает старый итератор недействительным и возвращает следующую позицию.
            it = values.erase(it);
            ++removed;
        } else {
            ++it;
        }
    }

    std::cout << removed << '\n';
    if (values.empty()) std::cout << "EMPTY";
    for (auto it = values.begin(); it != values.end(); ++it) {
        if (it != values.begin()) std::cout << ' ';
        std::cout << *it;
    }
    std::cout << '\n';
}
