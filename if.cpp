#include <iostream>
#include <set>

int main() {
    std::set<int> s = {10, 20, 30, 40, 50};

    int key = 30;

    if (s.find(key) != s.end()) {
        std::cout << key << " exists in the set." << std::endl;
    } else {
        std::cout << key << " does not exist in the set." << std::endl;
    }

    return 0;
}
