#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>

int main() {
    std::string equation;
    std::cin >> equation;

    // Extract the addends with stringstream
    std::stringstream ss(equation);
    std::vector<int> numbers;
    std::string temp;
    
    while (std::getline(ss, temp, '+')) {
        numbers.push_back(std::stoi(temp));
    }

    // Sort the addends
    std::sort(numbers.begin(), numbers.end());

    // Reassemble the sorted addends into a new expression
    std::string sortedEquation;
    for (size_t i = 0; i < numbers.size(); ++i) {
        sortedEquation += std::to_string(numbers[i]);
        if (i != numbers.size()-1) {
            sortedEquation += "+";
        }
    }

    // Print the rearranged expression
    std::cout << sortedEquation << std::endl;

    return 0;
}
