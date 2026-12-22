#include <iostream>
#include <limits>

bool did_overflow(int x) {
    // Programmer's intent: if x is INT_MAX, x + 1 wraps negative, so (x + 1) < x is true.
    int y = x + 1;
    return y < x;
}

int main() {
    int max_val = std::numeric_limits<int>::max();
    std::cout << did_overflow(max_val) << '\n';
    return 0;
}
