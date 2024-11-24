#include "CodeDT.hpp"

int main() {
    std::string filePath = "./color.cpp"; // 请替换为你的代码文件路径
    try {
        CodeStatistics stats = analyzeCodeFile(filePath);
        
        std::cout << "总行数: " << stats.totalLines << std::endl;
        std::cout << "平均行长: " << stats.averageLineLength << std::endl;
        std::cout << "总注释行数: " << stats.totalCommentLines << std::endl;
        std::cout << "平均注释行长: " << stats.averageCommentLineLength << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}