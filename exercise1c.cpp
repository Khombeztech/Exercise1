#include <iostream>
#include <string>
#include <vector>

int main() {
    // Initialize array with the given elements
    std::vector<std::string> elements = {"B123 ", "C234" "A345", "C15" ,"B177" ,"G3003" ,"C235" ,"B179"};
    
    // For loop to iterate through each element
    std::cout << "Elements that start with the letter 'B':" << std::endl;
    for (const auto& element : elements) {
        // Check if the element starts with "B"
        if (!element.empty() && element[0] == 'B') {
            std::cout << element << std::endl;
        }
    }
    
    return 0;
}