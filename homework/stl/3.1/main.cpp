// Селезнев Александр | РПО 25/2
#include <iostream>
#include <list>
#include <string>

void printQueue(const std::list<std::string>& jobs) {
    if (jobs.empty()) std::cout << "EMPTY";
    for (auto it = jobs.begin(); it != jobs.end(); ++it) {
        if (it != jobs.begin()) std::cout << ' ';
        std::cout << *it;
    }
    std::cout << '\n';
}

int main() {
    int n;
    std::cin >> n;
    std::list<std::string> jobs;
    for (int i = 0; i < n; ++i) {
        std::string name;
        std::cin >> name;
        jobs.push_back(name);
    }
    std::string urgent, cancel;
    std::cin >> urgent >> cancel;

    auto second = jobs.begin();
    ++second;
    jobs.insert(second, urgent);
    printQueue(jobs);

    for (auto it = jobs.begin(); it != jobs.end();) {
        if (*it == cancel) {
            it = jobs.erase(it);
        } else {
            ++it;
        }
    }
    printQueue(jobs);

    if (!jobs.empty()) {
        std::string last = jobs.back();
        jobs.pop_back();
        jobs.push_front(last);
    }
    printQueue(jobs);
}
