#include <iostream>

void checkNumber(int num) {
    if (num > 0) {
        std::cout << "输入的数字是正数" << std::endl;
    } else if (num < 0) {
        std::cout << "输入的数字是负数" << std::endl;
    } else {
        std::cout << "输入的数字是零" << std::endl;
    }
}

int main() {
    int number;
    std::cout << "请输入一个整数: ";
    std::cin >> number;
    checkNumber(number);
    return 0;
}
