#include <iostream>
#include <string>

int main() {
    // Loop 3 times for varying string inputs
    for (int i = 1; i <= 3; i++) {
        std::string str1, str2, result;

        std::cout << "--- Iteration " << i << " ---" << std::endl;
        std::cout << "Enter the first string: ";
        std::getline(std::cin, str1);

        std::cout << "Enter the second string: ";
        std::getline(std::cin, str2);

        // Concatenate the two strings
        result = str1 + str2;

        std::cout << "Concatenated result: " << result << std::endl;
        std::cout << std::endl;
    }

    return 0;
}