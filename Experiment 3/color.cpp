#include <iostream>

// 基本的ANSI转义代码
const std::string RESET = "\033[0m";  // 重置所有属性
const std::string RED = "\033[31m";    // 红色
const std::string GREEN = "\033[32m";  // 绿色
const std::string YELLOW = "\033[33m";  // 黄色
const std::string BLUE = "\033[34m";    // 蓝色
const std::string MAGENTA = "\033[35m"; // 品红色
const std::string CYAN = "\033[36m";    // 青色
const std::string WHITE = "\033[37m";   // 白色

int main() {
    std::cout << RED << "This is red text" << RESET << std::endl;
    std::cout << GREEN << "This is green text" << RESET << std::endl;
    std::cout << "hhhhh";
    // ... 以此类推，为其他颜色添加输出
    return 0;
}