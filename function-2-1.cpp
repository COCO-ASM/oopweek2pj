#include <iostream>
#include <string>

void print_binary_str(std::string decimal_number) {
    // Convert string to integer
    int num = std::stoi(decimal_number);

    if (num == 0) {
        std::cout << "0\n";
        return;
    }

    std::string binary = "";

    while (num > 0) {
        binary = std::to_string(num % 2) + binary;
        num /= 2;
    }

    std::cout << binary << std::endl;
}
