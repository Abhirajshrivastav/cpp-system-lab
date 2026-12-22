#include <cstddef>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> nums = {10, 20, 30};
    std::size_t bad_index = 5;
    std::cout << nums.data()[bad_index] << "\n";
    return 0;
}