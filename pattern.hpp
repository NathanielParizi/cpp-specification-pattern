#pragma once

#include <functional>

namespace example {

struct Applicant { int age; bool member; };
using Rule = std::function<bool(const Applicant&)>;
inline Rule both(Rule a, Rule b) {
    return [a, b](const Applicant& x) { return a(x) && b(x); };
}
inline Rule either(Rule a, Rule b) {
    return [a, b](const Applicant& x) { return a(x) || b(x); };
}
inline Rule negate(Rule a) { return [a](const Applicant& x) { return !a(x); }; }
inline const Rule adult = [](const Applicant& x) { return x.age >= 18; };
inline const Rule member = [](const Applicant& x) { return x.member; };

} // namespace example
