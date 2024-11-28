#include "CodeDT.hpp"
#include <filesystem>

namespace fs = std::filesystem;

int main() {
    std::string inputS1, inputS2;
    std::string defaultFile, dataPath = "./data/";
    std::vector<std::string> fileList;
    CodeStatistics defaultFileStats, _stats;
    std::map<std::string, CodeStatistics> fileStatsMap;
    std::map<std::string, std::unordered_map<std::string, int>> fileStringMap;
    try {
        // 遍历目录
        for (const auto& entry : fs::directory_iterator(dataPath)) {
            // 检查是否是普通文件
            if (fs::is_regular_file(entry)) {
                // 获取文件扩展名
                if (entry.path().extension() == ".cpp") {
                    fileList.push_back(entry.path().string()); // 添加到文件列表
                    std::cout << entry.path() << std::endl; // 打印 .cpp 文件路径
                }
            }
        }
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl; // 处理异常
    }
    for (auto& file : fileList) {
        // 获取文件名
        

    int inputInt;
    std::cout << "Welcome to the Code Master!" << std::endl;
    std::cout << "We can help you with the following tasks:" << std::endl;
    std::cout << "0. Set a default cpp file to work with" << std::endl;
    std::cout << "1. Get to know some basic information about a cpp file" << std::endl;
    std::cout << "2. Search for a string in a cpp file" << std::endl;
    std::cout << "3. Compare two cpp files to find the differences" << std::endl;
    std::cout << "4. Find the most similar file to a given one in the data directory" << std::endl;
    std::cout << "5. Exit the program" << std::endl;
    std::cout << "Now, you need to set a default cpp file to work with:" << std::endl;
    std::cin >> defaultFile;
}