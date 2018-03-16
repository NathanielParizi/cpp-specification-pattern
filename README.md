# Specification in C++

**Pattern type:** Domain logic (business rules).

Combine eligibility rules with conjunction, disjunction, and negation. Compound rules short-circuit.

## Design tradeoff

Named rules are reusable. Composed predicates do not automatically explain a rejection.

## Big O complexity

Evaluating r constant-time rules takes O(r) worst-case time and O(h) stack space for nesting depth h.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
true
```
