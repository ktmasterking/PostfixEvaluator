#include "ArrayBasedStack.h"
#include <iostream>
#include <string>
#include <sstream>

int main() {
    std::string input;
    std::cout << "Enter postfix expression: ";
    std::getline(std::cin, input);

    Stack<int, 100> stack;
    std::stringstream ss(input);
    std::string token;

    while (ss >> token) {
        if (token == "+" || token == "-" || token == "*") {
            int operand2 = stack.pop();
            int operand1 = stack.pop();

            int result = 0;
            if (token == "+") result = operand1 + operand2;
            else if (token == "-") result = operand1 - operand2;
            else if (token == "*") result = operand1 * operand2;

            stack.push(result);
        }
        else {
            stack.push(std::stoi(token));
        }
    }

    if (!stack.isEmpty()) {
        std::cout << "Result: " << stack.peek() << std::endl;
    }

    return 0;
}