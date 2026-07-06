#include <iostream>
#include <set>

int main() {
    std::set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(50);

    std::cout << "set after insertion: ";
    for (int x : s)
        std::cout << x << " ";
    std::cout << std::endl;

    s.erase(30);
    std::cout << "set after erasing 30: ";
    for (int x : s)
        std::cout << x << " ";
    std::cout << std::endl;

    auto it = s.find(20);
    if (it != s.end())
        std::cout << "element 20 found in set.\n";
    else
        std::cout << "element 20 not found in set.\n";

    int key = 50;
    if (s.count(key))
        std::cout << "element " << key << " exists in the set.\n";
    else
        std::cout << "element " << key << " does not exist in the set.\n";

    return 0;
}
