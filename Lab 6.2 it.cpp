#include <iostream>
#include <vector>
#include <limits>

int find_index_of_smallest_odd(const std::vector<int>& a) {
    int min_odd_value = std::numeric_limits<int>::max();
    int min_odd_index = -1;
    size_t n = a.size();

    for (size_t i = 0; i < n; ++i) {
        if (a[i] % 2 != 0) {
            if (a[i] < min_odd_value) {
                min_odd_value = a[i];
                min_odd_index = i;
            }
        }
    }
    return min_odd_index;
}

void print_vector(const std::vector<int>& a) {
    std::cout << "Vector: {";
    for (size_t i = 0; i < a.size(); ++i) {
        std::cout << a[i];
        if (i < a.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "}" << std::endl;
}

int main() {
    std::vector<int> numbers1 = { 5, 2, 3, 4, 7, 1, 2, 3, -1, 5, 6, 7 };
    std::vector<int> numbers2 = { 4, 8, 2, 10, 6 };

    print_vector(numbers1);
    int index1 = find_index_of_smallest_odd(numbers1);
    if (index1 != -1) {
        std::cout << "Index of the smallest odd number: " << index1 << std::endl;
        std::cout << "Smallest odd number value: " << numbers1[index1] << std::endl;
    }
    else {
        std::cout << "No odd numbers found." << std::endl;
    }
    std::cout << "---" << std::endl;

    print_vector(numbers2);
    int index2 = find_index_of_smallest_odd(numbers2);
    if (index2 != -1) {
        std::cout << "Index of the smallest odd number: " << index2 << std::endl;
    }
    else {
        std::cout << "No odd numbers found." << std::endl;
    }

    return 0;
}