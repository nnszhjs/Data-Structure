// 控制输入输出以及文件读写的编码格式为utf-8
#include <iostream>
#include <fstream>
#include <string>
#include <locale>
#include <codecvt>
// 映射容器和序列容器
#include <map>
#include <vector>
#include <algorithm>
// 命令行工具
#include <unistd.h>

// 储存字符到频率的映射
template<typename T>
using FrequencyMap = std::map<T, size_t>;

// 储存字符到哈夫曼编码的映射
template<typename T>
using HuffmanMap = std::map<T, std::wstring>;

// 空字符
const auto NULL_CHAR = L'\0';
typedef wchar_t CharType;

// 哈夫曼树的节点
template<typename T>
struct HuffmanNode {
    T val;
    size_t freq;
    HuffmanNode* left;
    HuffmanNode* right;
    HuffmanNode(T val=NULL_CHAR, size_t freq=0, HuffmanNode* left = nullptr, HuffmanNode* right = nullptr) : val(val), freq(freq), left(left), right(right) {}
};

// 获取有序的频率映射
template<typename T>
std::vector<HuffmanNode<T>*> getOrderedNodes(FrequencyMap<T>& freqMap) {
    auto nodes = std::vector<HuffmanNode<T>*>();
    for (auto& [val, freq] : freqMap) {
        nodes.push_back(new HuffmanNode<T>(val, freq));
    }
    // 排序
    std::sort(nodes.begin(), nodes.end(), [](const HuffmanNode<T>* a, const HuffmanNode<T>* b) {
        return a->freq < b->freq;
    });
    return nodes;
}

// 根据任意频率映射构建哈夫曼树
template<typename T>
HuffmanNode<T>* buildHuffmanTree(FrequencyMap<T>& freqMap) {
    auto orderedNodes = getOrderedNodes(freqMap);
    while (orderedNodes.size() > 1) {
        auto left = orderedNodes.front();
        orderedNodes.erase(orderedNodes.begin());
        auto right = orderedNodes.front();
        orderedNodes.erase(orderedNodes.begin());
        auto parent = new HuffmanNode<T>();
        parent->left = left;
        parent->right = right;
        parent->freq = left->freq + right->freq;
        // 按照频率将节点插入到有序节点中
        auto it = orderedNodes.begin();
        while (it != orderedNodes.end() && (*it)->freq < parent->freq) {
            it++;
        }
        orderedNodes.insert(it, parent);
    }
    return orderedNodes.front();
}

// 由哈夫曼树获取字符到编码的映射
template<typename T>
void getHuffmanCode(HuffmanNode<T>* root, HuffmanMap<T>& codeMap) {
    static std::wstring code = L"";
    if (root->val != NULL_CHAR) {
        codeMap[root->val] = code;
        return;
    }
    code += L'0';
    getHuffmanCode(root->left, codeMap);
    code.pop_back();
    code += L'1';
    getHuffmanCode(root->right, codeMap);
    code.pop_back();
}

// 由codefile获取字符到编码的映射
template<typename T>
void getHuffmanCodeFromFile(std::string codePath, HuffmanMap<T>& codeMap) {
    // 打开codefile
    std::wifstream ifs(codePath, std::ios::in);
    ifs.imbue(std::locale("en_US.UTF-8"));
    // 跳过第一行
    std::wstring line;
    std::getline(ifs, line);
    while (std::getline(ifs, line)) {
        auto pos = line.find(L'\t');
        auto val = line.substr(0, pos);
        // 处理换行符的情况
        if (pos == std::wstring::npos) {
            std::getline(ifs, line);
            auto code = line.substr(line.find(L'\t') + 1);
            code = code.substr(0, code.find_last_not_of(L" \t\r\n\b\a\v\f") + 1); // 去掉空白字符
            codeMap[L'\n'] = code;
            continue;
        }
        // 处理正常的情况
        else {
            auto code = line.substr(pos + 1);
            code = code.substr(0, code.find_last_not_of(L" \t\r\n\b\a\v\f") + 1); // 去掉空白字符
            codeMap[val[0]] = code;
        }
    }
    ifs.close();
}

// 由字符到编码的映射获取哈夫曼树
template<typename T>
HuffmanNode<T>* getHuffmanTree(HuffmanMap<T>& codeMap) {
    auto root = new HuffmanNode<T>();
    for (auto& [val, code] : codeMap) {
        auto cur = root;
        for (auto c : code) {
            if (c == L'0') {
                if (cur->left == nullptr) {
                    cur->left = new HuffmanNode<T>();
                }
                cur = cur->left;
            } else {
                if (cur->right == nullptr) {
                    cur->right = new HuffmanNode<T>();
                }
                cur = cur->right;
            }
        }
        cur->val = val;
    }
    return root;    
}

// 获取哈夫曼编码
template<typename T>
void huffmanCode(std::string inputPath, std::string codePath, HuffmanMap<T>& codeMap, HuffmanNode<T>*& root) {
    // 以utf-8打开inputPath
    std::wifstream ifs(inputPath);
    ifs.imbue(std::locale("en_US.UTF-8"));
    // 读取输入文件，并统计频率
    T input;
    FrequencyMap<T> freqMap;
    while (ifs.get(input)) {
        freqMap[input]++;
    }
    ifs.close();

    // 构建哈夫曼树
    root = buildHuffmanTree(freqMap);
    // 获取字符到编码的映射
    getHuffmanCode(root, codeMap);
    // 记录下哈夫曼编码，保存为tsv文件，格式如下：
    //Char	Code
    //   	00
    //A	    010

    // 保存编码映射文件
    std::wofstream ofs(codePath, std::ios::out);
    ofs.imbue(std::locale("en_US.UTF-8"));
    ofs << L"Char\tCode\n";
    for (auto& [val, code] : codeMap) {
        ofs << val << L"\t" << code << std::endl;
    }
    ofs.close();
}

// 将输入文件进行哈夫曼编码
template<typename T>
void huffmanEncode(std::string inputPath, std::string decodePath, HuffmanMap<T>& codeMap) {
    // 以utf-8打开inputPath
    std::wifstream ifs(inputPath, std::ios::in);
    ifs.imbue(std::locale("en_US.UTF-8"));
    // 打开outputPath
    std::wofstream ofs(decodePath, std::ios::out | std::ios::binary);
    ofs.imbue(std::locale("en_US.UTF-8"));

    // 读取输入文件，并将其编码为哈夫曼编码后输出
    T input;
    while(ifs.get(input)) {
        auto it = codeMap[input];
        for (auto c : it) {
            ofs << c;
        }
    }
    ifs.close();
    ofs.close();
}

size_t getTreeFreq(HuffmanNode<CharType>* const node)
{
    if (node -> val == NULL_CHAR) {
        node->freq = getTreeFreq(node->left) + getTreeFreq(node->right);
    }   
    return node->freq;
}

// 由哈夫曼树解码
template<typename T>
void huffmanDecode(HuffmanNode<T>* root, std::string encodePath, std::string decodePath) {
    // 打开encodePath
    std::wifstream ifs(encodePath, std::ios::in);
    ifs.imbue(std::locale("en_US.UTF-8"));
    // 打开outputPath
    std::wofstream ofs(decodePath, std::ios::out);
    ofs.imbue(std::locale("en_US.UTF-8"));

    // 用构建好的哈夫曼树解码文件
    auto cur = root;
    CharType input;
    while(ifs.get(input)) {
        if (input == L'0') {
            cur = cur->left;
        } else if (input == L'1') {
            cur = cur->right;
        }
        if (cur->val != NULL_CHAR) {
            ofs << cur->val;
            // std::wcout << cur->val;
            cur->freq++; // 记录频率
            cur = root;
        }
    }
    root->freq = getTreeFreq(root); // 记录树的频率
    ifs.close();
    ofs.close();
}



// 打印哈夫曼树
void printHuffmanTree(const std::string& prefix, const HuffmanNode<CharType>* node, bool isLeft, bool print01)
{
    static const std::wstring
        RESET = L"\033[0m",  // 重置所有属性
        RED = L"\033[31m",    // 红色
        GREEN = L"\033[32m";  // 绿色
    static size_t totalCount = node->freq;
    if( node != nullptr )
    {
        std::cout << (isLeft ? (print01 ? "┬─0─" : "┬─") : prefix + (print01 ? "└─1─" : "└─") );

        if (node->val != NULL_CHAR) {
            std::wstring str = L"";
            if (node->val == L'\n') {
                str = RED + L"\\n" + RESET;
            } else if (node->val == L'\t') {
                str = RED + L"\\t" + RESET;
            } else if (node->val == L'\r') {
                str = RED + L"\\r" + RESET;
            } else if (node->val == L'\b') {
                str = RED + L"\\b" + RESET;
            } else if (node->val == L'\a') {
                str = RED + L"\\a" + RESET;
            } else if (node->val == L'\v') {
                str = RED + L"\\v" + RESET;
            } else if (node->val == L'\f') {
                str = RED + L"\\f" + RESET;
            } else if (node->val == L' ') {
                str = RED + L"<space>" + RESET;
            } else {
                str = RED + std::wstring(1, node->val) + RESET;
            }
            
            std::wcout  << str
                        << "  (" << std::fixed << std::setprecision(2)
                        << node->freq / (.01 * totalCount)
                        << "%"  << ")" 
                        << std::endl;
        }
        else {
            auto prefix_next = prefix + (isLeft ? (print01 ? "│   " : "│ ") : (print01 ? "    " : "  "));
            printHuffmanTree( prefix_next, node->left, true, print01);
            printHuffmanTree( prefix_next, node->right, false, print01);
        }
    }
}

void printHuffmanTree(const HuffmanNode<CharType>* root, bool print01 = true)
{
    printHuffmanTree("", root->left, true, print01);
    printHuffmanTree("", root->right, false, print01);   
}

int getUtf8ByteLength(wchar_t& c) {
    if (c < 0x80) {
        return 1; // 单字节字符
    } else if ((c & 0xE0) == 0xC0) {
        return 2; // 双字节字符
    } else if ((c & 0xF0) == 0xE0) {
        return 3; // 三字节字符
    } else if ((c & 0xF8) == 0xF0) {
        return 4; // 四字节字符
    } else {
        std::cerr << "非法字符"; // 非法字符
    }   
}

size_t getFileSize(const std::string& filePath, bool binMode) {
    auto mode = std::ios::in;
    if (binMode) {
        mode = std::ios::binary;
    }
    
    std::wifstream file(filePath, mode);
    if (!file) {
        std::cerr << "无法打开文件: " << filePath << std::endl;
        return -1; // 文件打开失败
    }

    wchar_t input;
    size_t size = 0;
    if (binMode) {
        while (file.get(input)) {
            size += 8 * getUtf8ByteLength(input);
        }
    } else {
        while (file.get(input)) {
            size++;
        }
    }
    file.close();
    return size;
}


// 主函数
int main(int argc, char *argv[]) {
    // 设置本地化环境为utf-8
    std::locale::global(std::locale("en_US.UTF-8"));

    int opt; // 用于存储当前解析的选项
    bool e_flag = false; // 标志是否选择了 -e
    bool d_flag = false; // 标志是否选择了 -d
    bool v_flag = false; // 标志是否选择了 -v
    
    // 解析命令行参数
    while ((opt = getopt(argc, argv, "evd")) != -1) {
        switch (opt) {
            case 'e':
                e_flag = true; // 设置 -e 标志
                std::cout << "Encode mode is selected." << std::endl;
                break;
            case 'd':
                d_flag = true; // 设置 -d 标志
                std::cout << "Decode mode is selected." << std::endl;
                break;
            case 'v':
                v_flag = true; // 设置 -v 标志
                std::cout << "Visualization mode is selected." << std::endl;
                break;
            case '?': // 处理未知选项
                std::cerr << "Unknown option: " << char(optopt) << std::endl;
                return 1;
            default:
                std::cerr << "Usage: " << argv[0] << " [-v] [-e] [-d] input_file code_file output_file" << std::endl;
                return 1;
        }
    }

    // 检查 -e 和 -d 选项的选择情况
    if (e_flag && d_flag) {
        std::cerr << "Error: Options -e and -d cannot be used together." << std::endl;
        return 1;
    }
    if (!e_flag && !d_flag) {
        std::cerr << "Error: Either option -e or option -d must be selected." << std::endl;
        return 1;
    }

    // 检查输入文件、编码文件、输出文件参数是否存在
    if (optind + 2 >= argc) {
        std::cerr << "Error: Input file, code file, and output file must be provided." << std::endl;
        return 1;
    }

    const char *input_file = argv[optind];         // 输入文件
    const char *code_file = argv[optind + 1];      // 编码文件
    const char *output_file = argv[optind + 2];    // 输出文件

    // 输出解析后的参数
    std::cout << "Input File: " << input_file << std::endl;
    std::cout << "Code File: " << code_file << std::endl;
    std::cout << "Output File: " << output_file << std::endl;

    // 编解码处理
    if (e_flag) {
        HuffmanMap<CharType> codeMap;
        HuffmanNode<CharType>* root = nullptr;
        huffmanCode<CharType>(input_file, code_file, codeMap, root);
        huffmanEncode<CharType>(input_file, output_file, codeMap);
        if (v_flag) {
            printHuffmanTree(root);
        }
        std::cout << "压缩比为" 
                    << std::fixed << std::setprecision(2) 
                    << getFileSize(output_file, false) / (0.01 * getFileSize(input_file, true) ) 
                    << "%"
                    << std::endl;
    } else if (d_flag) {
        HuffmanMap<CharType> codeMap;
        getHuffmanCodeFromFile<CharType>(code_file, codeMap);
        HuffmanNode<CharType>* root = getHuffmanTree<CharType>(codeMap);
        huffmanDecode<CharType>(root, input_file, output_file);
        if (v_flag) {
            printHuffmanTree(root);
        }
        std::cout << "压缩比为" 
                    << std::fixed << std::setprecision(2) 
                    << getFileSize(input_file, false) / (0.01 * getFileSize(output_file, true) ) 
                    << "%"
                    << std::endl;
    }
    return 0;
}