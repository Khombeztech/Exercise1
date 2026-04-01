#include <iostream>
#include <limits>

int main() {
    int userInput;
    bool validInput = false;
    
    // While loop to validate input
    while (!validInput) {
        std::cout << "Please enter an integer value between 5 and 10: ";
        
        // Check if input is a valid integer
        if (std::cin >> userInput) {
            // Check if integer is between 5 and 10
            if (userInput >= 5 && userInput <= 10) {
                validInput = true;
                std::cout << "Your input value "<< userInput <<"  has been accepted." << std::endl;
            } else {
                std::cout << "You entered "<< userInput <<" Invalid input. Please enter an integer value between 5 and 10." << std::endl;
            }
        } else {
            // Clear error state and ignore invalid input
            std::cin.clear();
            std::cin.ignore (std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "sorry, you entered invalid input. Please enter a valid integer value between 5 and 10." << std::endl;
        }
    }
    
    return 0;
}