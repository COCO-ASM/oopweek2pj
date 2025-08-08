#include <iostream>

int array_min(int integers[], int length);
int array_max(int integers[], int length);
int sum_min_max(int integers[], int length);

int main() {
    int arr1[] = {3, 7, 1, 9, 4};       // min=1, max=9, sum=10
    int arr2[] = {42};                 // min=max=42, sum=84
    int arr3[] = {-3, -7, -1, -9};     // min=-9, max=-1, sum=-10
    int arr4[] = {};                   // length=0 → -1

    std::cout << "sum_min_max(arr1): " << sum_min_max(arr1, 5) << std::endl;
    std::cout << "sum_min_max(arr2): " << sum_min_max(arr2, 1) << std::endl;
    std::cout << "sum_min_max(arr3): " << sum_min_max(arr3, 4) << std::endl;
    std::cout << "sum_min_max(arr4): " << sum_min_max(arr4, 0) << std::endl;

    return 0;
}
