#include <iostream>
#include <unistd.h> // for getopt

int main(int argc, char *argv[]) {
    int opt; // 用于存储当前解析的选项

    // 解析命令行参数
    while ((opt = getopt(argc, argv, "evd:")) != -1) {
        switch (opt) {
            case 'e':
                std::cout << "Option -e is set." << std::endl;
                break;
            case 'v':
                std::cout << "Option -v is set." << std::endl;
                break;
            case 'd':
                std::cout << "Option -d provided with value: " << optarg << std::endl;
                break;
            case '?': // 处理未知选项
                if (optopt == 'd') {
                    std::cerr << "Option -d requires an argument." << std::endl;
                } else {
                    std::cerr << "Unknown option: " << char(optopt) << std::endl;
                }
                return 1;
            default:
                std::cerr << "Usage: " << argv[0] << " [-e] [-v] [-d value]" << std::endl;
                return 1;
        }
    }

    return 0;
}
