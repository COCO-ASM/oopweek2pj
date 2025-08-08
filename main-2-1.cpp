#include <iostream>
#include <string>

void print_binary_str(std::string decimal_number);

int main() {
    print_binary_str("0");        // 输出: 0
    print_binary_str("5");        // 输出: 101
    print_binary_str("123");      // 输出: 1111011
    print_binary_str("1024");     // 输出: 10000000000
    return 0;
}
