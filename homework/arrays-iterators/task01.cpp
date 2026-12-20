// Селезнев Александр | РПО 25/2
#include <iostream>

int main() {
    int n;
    std::cin >> n;
    int* data = new int[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> data[i];
    }

    int minimum = data[0];
    int positive = 0;
    for (int i = 0; i < n; ++i) {
        if (data[i] < minimum) minimum = data[i];
        if (data[i] > 0) ++positive;
    }
    std::cout << minimum << ' ' << positive << '\n';
    delete[] data;
    data = nullptr;
}

// Дополнительный тест. Ввод: 1 0. Вывод: 0 0.
