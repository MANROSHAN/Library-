#include <iostream>
#include <set>

int main() {
    std::set<int> s;

    s.insert(00);
    s.insert(50);
    s.insert(100);
    s.insert(150);
    s.insert(200);
    s.insert(250);
    s.insert(300);

    std::cout << "adrash beta in the set: ";
    for (int x : s)
        std::cout << x << " ";
    std::cout << std::endl;

    return 0;
}
