#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    auto discount = both(adult, member);
    auto guest = either(negate(adult), negate(member));
    assert(discount({18, true}) && !discount({17, true}));
    assert(guest({21, false}) && !guest({21, true}));
}
