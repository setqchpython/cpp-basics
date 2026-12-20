// Селезнев Александр | РПО 25/2
#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    std::vector<int> scores;
    for (int i = 0; i < n; ++i) {
        int score;
        std::cin >> score;
        scores.push_back(score);
    }

    int improvements = 0;
    for (int i = 1; i < n; ++i) {
        if (scores[i] > scores[i - 1]) ++improvements;
    }
    std::cout << improvements << '\n';
    if (n < 2) std::cout << "EMPTY";
    for (int i = 1; i < n; ++i) {
        if (i > 1) std::cout << ' ';
        std::cout << scores[i] - scores[i - 1];
    }
    std::cout << '\n';
}
