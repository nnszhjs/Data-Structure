#include "CodeDT.hpp"

int main() {
    std::string filePath = "./code2.cpp"; // 请替换为你的代码文件路径
    try {
        struct CodeStatistics stats;
        std::string preprocessedCode = preprocessCode(filePath, stats);
        std::unordered_map<std::string, int> features = extractFeatures(preprocessedCode);
        completeCodeStatistics(stats, features);
        printCodeStatistics(stats);
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}