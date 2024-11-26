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
    // while (true)
    // {
    //     std::cout << "Enter your choice:" << std::endl;
    //     std::cin >> inputInt;
    //     switch (inputInt)
    //     {
    //         case 0:
    //             std::cout << "Enter the default cpp file to work with:" << std::endl;
    //             std::cin >> defaultFile;
    //             break;
    //         case 1:
    //             CodeDT::getBasicInfo(defaultFile);
    //             break;
    //         case 2:
    //             std::cout << "Enter the string to search for in the default cpp file:" << std::endl;
    //             std::cin >> inputS1;
    //             CodeDT::searchString(defaultFile, inputS1);
    //             break;
    //         case 3:
    //             std::cout << "Enter the second cpp file to compare with:" << std::endl;
    //             std::cin >> inputS2;
    //             CodeDT::compareFiles(defaultFile, inputS2);
    //             break;
    //         case 4:
    //             std::cout << "Enter the file to find the most similar one to:" << std::endl;
    //             std::cin >> inputS1;
    //             CodeDT::findMostSimilar(defaultFile, inputS1);
    //             break;
    //         case 5:
    //             std::cout << "Thank you for using the Code Master!" << std::endl;
    //             return 0;
    //         default:
    //             std::cout << "Invalid choice. Please try again." << std::endl;
    //             break;
    //     }
    // }
    
}