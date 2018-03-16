#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    auto discount = both(adult, member);
    std::cout << std::boolalpha << discount({21, true}) << '\n';
}
