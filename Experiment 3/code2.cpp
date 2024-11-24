#include <iostream>

void determineSign(int value) {
    if (value >= 1) {
        std::cout << "输入的数字为正" << std::endl;
    } else if (value <= -1) {
        std::cout << "输入的数字为负" << std::endl;
    } else {
        std::cout << "输入的数字为零" << std::endl;
    }
}

int main() {
    int input;
    std::cout << "请提供一个数字: ";
    std::cin >> input;
    determineSign(input);
    return 0;
}
