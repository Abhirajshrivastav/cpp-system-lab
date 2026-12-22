#include<iostream>

void print_price(const int* ptr){
    std::cout << "Price: " << *ptr << "\n";
}

void process_order(const int* price) {
    print_price(price);
}

int main() {
    const int* bad_ptr = nullptr;
    process_order(bad_ptr);
    return 0;
}
