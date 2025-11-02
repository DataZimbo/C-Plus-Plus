/**
 * @file
 * @brief Example project starter file for Intermediate C++ Class - Unit 3
 * @details
 * This is a starter template for Unit 3 projects.
 * You can use this as a base for your assignments and projects.
 *
 * @author Your Name
 */

#include <iostream>
#include <vector>
#include <string>

/**
 * @namespace intermediate_cpp_class
 * @brief Namespace for intermediate C++ class projects
 */
namespace intermediate_cpp_class {
/**
 * @namespace unit3
 * @brief Namespace for Unit 3 projects
 */
namespace unit3 {

/**
 * @brief Example function demonstrating basic functionality
 * @param name Input name to greet
 * @return void
 */
void greet(const std::string& name) {
    std::cout << "Hello, " << name << "!" << std::endl;
}

/**
 * @brief Example function with vector operations
 * @param numbers Vector of integers
 * @return Sum of all numbers
 */
int sumNumbers(const std::vector<int>& numbers) {
    int sum = 0;
    for (const auto& num : numbers) {
        sum += num;
    }
    return sum;
}

}  // namespace unit3
}  // namespace intermediate_cpp_class

/**
 * @brief Self-test implementations
 * @returns void
 */
static void test() {
    // Test 1: Greet function
    std::cout << "Test 1: Greet function" << std::endl;
    intermediate_cpp_class::unit3::greet("Student");

    // Test 2: Sum function
    std::cout << "\nTest 2: Sum function" << std::endl;
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    int result = intermediate_cpp_class::unit3::sumNumbers(numbers);
    assert(result == 15);
    std::cout << "Sum of [1,2,3,4,5] = " << result << std::endl;
    std::cout << "All tests passed!" << std::endl;
}

/**
 * @brief Main function
 * @returns 0 on exit
 */
int main() {
    test();  // run self-test implementations
    return 0;
}
