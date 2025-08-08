#include <iostream>

int binary_to_int(int binary_digits[], int number_of_digits);

int main() {
    int b1[] = {1, 0, 1};                  // 5
    int b2[] = {1, 1, 1, 1};               // 15
    int b3[] = {0};                        // 0
    int b4[] = {1, 0, 0, 0, 0, 0, 0, 0};   // 128

    std::cout << binary_to_int(b1, 3) << std::endl;
    std::cout << binary_to_int(b2, 4) << std::endl;
    std::cout << binary_to_int(b3, 1) << std::endl;
    std::cout << binary_to_int(b4, 8) << std::endl;

    return 0;
}
