// Селезнев Александр | РПО 25/2
#include <iostream>
#include <map>
#include <string>

int main() {
    int n;
    std::cin >> n;
    std::map<std::string, int> stock;
    for (int i = 0; i < n; ++i) {
        std::string name;
        int quantity;
        std::cin >> name >> quantity;
        stock[name] += quantity;
    }

    std::string query;
    std::cin >> query;
    auto found = stock.find(query);
    if (found == stock.end()) {
        std::cout << "NOT_FOUND\n";
    } else {
        std::cout << found->second << '\n';
    }
    for (const auto& [name, quantity] : stock) {
        std::cout << name << ' ' << quantity << '\n';
    }
}
