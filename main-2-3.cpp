#include <iostream>

bool is_palindrome(int integers[], int length);
int sum_array_elements(int integers[], int length);
int sum_if_palindrome(int integers[], int length);

int main() {
    int arr1[] = {1, 2, 3, 2, 1};     // 回文，和为9
    int arr2[] = {1, 2, 3, 4, 5};     // 非回文
    int arr3[] = {};                  // 空数组
    int arr4[] = {7};                // 单元素回文

    std::cout << "sum_if_palindrome(arr1): " << sum_if_palindrome(arr1, 5) << std::endl;
    std::cout << "sum_if_palindrome(arr2): " << sum_if_palindrome(arr2, 5) << std::endl;
    std::cout << "sum_if_palindrome(arr3): " << sum_if_palindrome(arr3, 0) << std::endl;
    std::cout << "sum_if_palindrome(arr4): " << sum_if_palindrome(arr4, 1) << std::endl;

    return 0;
}
