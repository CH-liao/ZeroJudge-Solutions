#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>

int main() {
    std::string equation;
    std::cin >> equation;

    // 使用stringstream將加數提取出來
    std::stringstream ss(equation);
    std::vector<int> numbers;
    std::string temp;
    
    while (std::getline(ss, temp, '+')) {
        numbers.push_back(std::stoi(temp));
    }

    // 將加數排序
    std::sort(numbers.begin(), numbers.end());

    // 將排序後的加數重新組合成新的算式
    std::string sortedEquation;
    for (size_t i = 0; i < numbers.size(); ++i) {
        sortedEquation += std::to_string(numbers[i]);
        if (i != numbers.size()-1) {
            sortedEquation += "+";
        }
    }

    // 輸出重新排列後的算式
    std::cout << sortedEquation << std::endl;

    return 0;
}
