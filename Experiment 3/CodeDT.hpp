#ifndef CODEDT_HPP
#define CODEDT_HPP
#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <map>
#include <vector>
#include <cmath>
#include <regex>
#include <algorithm>
#include <set>
#include <iomanip>
#endif // CODEDT_HPP

// 宏定义和注释
std::regex macroRegex("#.*");                         // 宏定义
std::regex singleLineCommentRegex("(//.*|/\\*.*?\\*/)"); // 匹配单行注释
std::regex multiLineCommentStartRegex("/\\*");      // 匹配多行注释的开头
std::regex multiLineCommentEndRegex("\\*/");        // 匹配多行注释的结尾

// 匹配引号引出的字符串或字符字面值
std::regex stringLiteralRegex("\"(\\\\.|[^\"])*\""); // 双引号字符串
std::regex charLiteralRegex("'(\\\\.|[^'])'");       // 单引号字符

// 匹配流操作和常用数学函数
std::regex inputStreamRegex("\\b(cin|ifstream|istringstream|scanf)\\b");              // 输入流
std::regex outputStreamRegex("\\b(cout|cerr|clog|ofstream|ostringstream|printf)\\b"); // 输出流
std::regex mathFunctionsRegex("\\b(abs|sqrt|pow|sin|cos|log|exp)\\b");                // 常用数学函数
std::regex customizedFunctionRegex("^\\s*(\\w[\\w\\s*&]*\\s+)+((?!main)[a-zA-Z_][a-zA-Z0-9_]+)\\s*\\(.*\\)");  // 自定义函数
std::regex mainFunctionRegex("^\\s*int\\s+main\\s*\\(.*\\)"); // main 函数

// 匹配一般变量类型
std::regex intRegex("(\\b(short|long|unsigned\\s+)?int\\b)|(\\b(unsigned\\s+)?short\\b)|(\\b(unsigned\\s+)?long\\b)|(\\bunsigned\\s+long\\b)"); // 整型
std::regex floatRegex("\\b(float|double|long\\s+double)\\b");   // 浮点型和双精度型
std::regex boolRegex("\\bbool\\b");                             // 布尔型
std::regex charRegex("\\b(char|wchar_t|char16_t|char32_t)\\b"); // 字符类型
std::regex stringRegex("\\b(std::string|string)\\b");           // 字符串类型
std::regex pointerRegex("\\b([a-zA-Z_][a-zA-Z0-9_]*)\\s*\\*");  // 指针变量
std::regex numRegex("\\b\\d+(\\.\\d+)?\\b");                    // 数字

// 匹配控制语句
std::regex ifSwitchRegex("\\b(if|else if|else|switch|case)\\b");     // if 语句与 switch 语句
std::regex returnRegex("\\breturn\\b");                      // return 语句
std::regex loopRegex("\\b(for|while|do)\\b");                // 循环语句

// 匹配运算符
std::regex pointerOperatorsRegex("(\\b&\\b|\\b&|\\b\\*\\b|\\b\\*|->)"); // 匹配取地址运算符、解引用运算符和成员访问运算符
std::regex ioOperatorRegex("[<>]{2}");                        // 输入输出流操作符
std::regex addSubIncDecRegex("[\\+\\-]{1,2}");                // 加法和减法运算符
std::regex mulDivRegex("[\\*/]");                             // 乘法和除法运算符
std::regex comparisonRegex("(<=|>=|!=|==|\\b<\\b|\\b>\\b)");  // 比较运算符
std::regex conditionRegex("\\b(&&|\\|\\||!|\\btrue\\b|\\bfalse\\b)\\b"); // 逻辑运算符
std::regex assignmentRegex("(=|\\+=|\\-=|\\*=|/=|%=)");       // 赋值运算符

// 代码统计信息
struct CodeStatistics {
    int totalLines;                     // 总行数
    size_t totalLineLength;             // 总行长度
    int totalCommentLines;              // 注释行数
    size_t totalCommentLineLength;      // 平均注释行长度
    int assigmentNum;                   // 赋值语句数
    int loopControlNum;                 // 循环控制语句数
    int ifSwitchNum;                    // if-else-switch语句数
    int customizedFunctionNum;          // 自定义函数数
    int variableNum;                    // 变量总数
    // 初始化
    CodeStatistics() : totalLines(0), totalLineLength(0), totalCommentLines(0), totalCommentLineLength(0), assigmentNum(0), loopControlNum(0), ifSwitchNum(0), customizedFunctionNum(0), variableNum(0) {}
};
// 计算字符串长度，中文字符算作 1 位
size_t customLength(const std::string& str) {
    size_t length = 0;
    for (size_t i = 0; i < str.length(); ) {
        if ((str[i] & 0x80) == 0) { // ASCII
            length++;
            i++;
        } else if ((str[i] & 0xE0) == 0xC0) { // 2 字节字符
            length++;
            i += 2;
        } else if ((str[i] & 0xF0) == 0xE0) { // 3 字节字符
            length++;
            i += 3;
        } else {
            length++;
            i++;
        }
    }
    return length;
}

// 预处理代码
std::string preprocessCode(const std::string& filePath, CodeStatistics& stats) {
    // 打开文件
    std::ifstream file(filePath);
    if (!file.is_open()) {
        throw std::runtime_error("无法打开文件：" + filePath);
    }

    std::string line, processedCode;
    bool inMultiLineComment = false; // 是否在多行注释中
    // 处理每一行
    while (std::getline(file, line)) {
        // 去除行首和行尾的空白符
        line.erase(0, line.find_first_not_of(" \t\n\r"));
        line.erase(line.find_last_not_of(" \t\n\r") + 1);
        // 统计总行数、总行长度
        stats.totalLines++;
        stats.totalLineLength += customLength(line); // 使用自定义长度函数
        // 转小写
        std::transform(line.begin(), line.end(), line.begin(), ::tolower);
        // 匹配多行注释
        std::smatch match;
        if (inMultiLineComment)
        {
            if (line.length() != 0)
            {
                stats.totalCommentLines++;
                stats.totalCommentLineLength += customLength(line); // 使用自定义长度函数
            }
            if (std::regex_search(line, match, multiLineCommentEndRegex)) {
                inMultiLineComment = false;
            }
            continue;
        }
        if (std::regex_search(line, match, multiLineCommentStartRegex)) {
            inMultiLineComment = true;
            stats.totalCommentLines++;
            stats.totalCommentLineLength += customLength(line); // 使用自定义长度函数
            continue;
        }
        // 匹配单行注释并统计注释行数
        if (std::regex_search(line, match, singleLineCommentRegex)) {
            stats.totalCommentLines++;
            stats.totalCommentLineLength += customLength(match.str()); // 使用自定义长度函数
        }
        line = std::regex_replace(line, singleLineCommentRegex, "");
        // 匹配宏定义
        line = std::regex_replace(line, macroRegex, "");
        // 去掉宏定义
        line = std::regex_replace(line, macroRegex, "");
        // 去掉引号引出的字符串或字符字面值
        line = std::regex_replace(line, stringLiteralRegex, "<string_literal>");
        line = std::regex_replace(line, charLiteralRegex, "<char_literal>");
        // 去掉流操作和函数
        line = std::regex_replace(line, inputStreamRegex, "<input_stream>");
        line = std::regex_replace(line, outputStreamRegex, "<output_stream>");
        line = std::regex_replace(line, mathFunctionsRegex, "<math_function>");
        line = std::regex_replace(line, customizedFunctionRegex, "<customized_function>");
        line = std::regex_replace(line, mainFunctionRegex, "<main_function>");
        // 去掉一般变量类型
        line = std::regex_replace(line, intRegex, "<int_type>");
        line = std::regex_replace(line, floatRegex, "<float_type>");
        line = std::regex_replace(line, boolRegex, "<bool_type>");
        line = std::regex_replace(line, charRegex, "<char_type>");
        line = std::regex_replace(line, stringRegex, "<string_type>");
        line = std::regex_replace(line, pointerRegex, "<pointer_type>");
        // 去掉控制语句
        line = std::regex_replace(line, ifSwitchRegex, "<if_switch>");
        line = std::regex_replace(line, returnRegex, "<return>");
        line = std::regex_replace(line, loopRegex, "<loop>");
        // 去掉运算符
        line = std::regex_replace(line, pointerOperatorsRegex, "<pointer_operator>");
        line = std::regex_replace(line, ioOperatorRegex, "<io_operator>");
        line = std::regex_replace(line, addSubIncDecRegex, "<add_sub_inc_dec>");
        line = std::regex_replace(line, mulDivRegex, "<mul_div>");
        line = std::regex_replace(line, comparisonRegex, "<comparison>");
        line = std::regex_replace(line, conditionRegex, "<condition>");
        line = std::regex_replace(line, assignmentRegex, "<assignment>");
        
        // 去空行和多余空白符
        line.erase(std::remove_if(line.begin(), line.end(), isspace), line.end());

        // 添加到结果
        if (!line.empty()) {
            processedCode += line + "\n";
        }
    }
    return processedCode;
}

// 完成代码统计信息提取
void completeCodeStatistics(CodeStatistics& stats, std::unordered_map<std::string, int>& featureMap) {
    // 赋值语句数
    stats.assigmentNum = featureMap["<assignment>"];
    // 循环控制语句数
    stats.loopControlNum = featureMap["<loop>"];
    // if-else-switch语句数
    stats.ifSwitchNum = featureMap["<if_switch>"];
    // 自定义函数数
    stats.customizedFunctionNum = featureMap["<customized_function>"];
    // 变量总数
    stats.variableNum = featureMap["<int_type>"] + featureMap["<float_type>"] + featureMap["<bool_type>"] + featureMap["<char_type>"] + featureMap["<string_type>"] + featureMap["<pointer_type>"];
}

// 提取特征
std::unordered_map<std::string, int> extractFeatures(const std::string& code) {
    std::unordered_map<std::string, int> featureMap;
    std::regex tokenRegex("<\\w+>");
    auto tokensBegin = std::sregex_iterator(code.begin(), code.end(), tokenRegex);
    auto tokensEnd = std::sregex_iterator();

    for (auto it = tokensBegin; it != tokensEnd; ++it) {
        std::string token = it->str();
        featureMap[token]++;
    }
    return featureMap;
}

// 构建词汇表
std::set<std::string> buildVocabulary(
    const std::unordered_map<std::string, int>& features1,
    const std::unordered_map<std::string, int>& features2) {
    std::set<std::string> vocabulary;
    for (const auto& [token, _] : features1) vocabulary.insert(token);
    for (const auto& [token, _] : features2) vocabulary.insert(token);
    return vocabulary;
}

// 根据词汇表构建特征向量
std::vector<int> buildFeatureVector(
    const std::unordered_map<std::string, int>& features,
    const std::set<std::string>& vocabulary) {
    std::vector<int> vector;
    vector.reserve(vocabulary.size());  // 提前分配空间以提升性能

    for (const auto& token : vocabulary) {
        auto it = features.find(token);
        if (it != features.end()) {
            vector.push_back(it->second);  // 直接使用迭代器获取值
        } else {
            vector.push_back(0);  // 未找到则添加0
        }
    }
    return vector;
}

// 计算向量点积
int dotProduct(const std::vector<int>& vec1, const std::vector<int>& vec2) {
    int dot = 0;
    for (size_t i = 0; i < vec1.size(); ++i) {
        dot += vec1[i] * vec2[i];
    }
    return dot;
}

// 计算向量的欧几里得范数
double vectorNorm(const std::vector<int>& vec) {
    double sum = 0;
    for (int val : vec) {
        sum += val * val;
    }
    return std::sqrt(sum);
}

// 计算余弦相似度
double cosineSimilarity(const std::vector<int>& vec1, const std::vector<int>& vec2) {

    // 计算点积
    int dot = dotProduct(vec1, vec2);
    
    // 计算向量的范数
    double norm1 = vectorNorm(vec1);
    double norm2 = vectorNorm(vec2);

    // 如果范数为0，返回相似度为0
    if (norm1 == 0 || norm2 == 0) {
        std::cout << "警告：向量范数为 0，可能是代码预处理后为空或没有特征。" << std::endl;
        return 0.0; 
    }

    // 计算余弦相似度
    return dot / (norm1 * norm2);
}

void printCodeStatistics(const CodeStatistics& stats) {
    std::cout << "总行数：" << stats.totalLines << std::endl;
    std::cout << "平均行长度：" << (double)stats.totalLineLength / stats.totalLines << std::endl;
    std::cout << "注释行数：" << stats.totalCommentLines << std::endl;
    std::cout << "平均注释行长度：" << (double)stats.totalCommentLineLength / stats.totalCommentLines << std::endl;
    std::cout << "赋值语句数：" << stats.assigmentNum << std::endl;
    std::cout << "循环控制语句数：" << stats.loopControlNum << std::endl;
    std::cout << "if-else-switch语句数：" << stats.ifSwitchNum << std::endl;
    std::cout << "自定义函数数：" << stats.customizedFunctionNum << std::endl;
    std::cout << "变量总数：" << stats.variableNum << std::endl;
}

void getNext(int* next, const std::string& s) {
    int j = 0;
    next[0] = 0;
    for(int i = 1; i < s.size(); i++) {
        while (j > 0 && s[i] != s[j]) {
            j = next[j - 1];
        }
        if (s[i] == s[j]) {
            j++;
        }
        next[i] = j;
    }
}
void strStr(std::string haystack, const std::string needle, int place[]) {
    std::vector<int> next(needle.size());
    getNext(&next[0], needle);
    int j = 0, k=1;
    place[0] = 0;
    if (needle.size() == 0) {
        return;
    }
    for (int i = 0; i < haystack.size(); i++) {
        while(j > 0 && haystack[i] != needle[j]) {
            j = next[j - 1];
        }
        if (haystack[i] == needle[j]) {
            j++;
        }
        if (j == needle.size() ) {
            place[k] = i - j + 1;
            k++;
            j = 0;
            place[0] += 1;
        }
    }
    return;
}
void printFindStringResult(const std::string& filePath, const std::string& str) {
    // 颜色定义
    static const std::string RED = "\033[31m";    // 红色
    static const std::string MAGENTA = "\033[35m"; // 品红色
    // static const std::string GREEN = "\033[32m";  // 绿色
    static const std::string RESET = "\033[0m";   // 重置颜色

    // 打开文件
    std::ifstream file(filePath);
    if (!file.is_open()) {
        throw std::runtime_error("无法打开文件：" + filePath);
    }
    int* next = new int[str.size()];
    int place[100], k = 0;
    getNext(next, str);

    std::cout << "Line|Highlighted Text" << std::endl;
    std::string line;
    int lineNum = 0;
    while (std::getline(file, line)) {
        lineNum++;
        // 匹配到的字符串本身用红色突出显示，其他部分用默认颜色显示
        // if (line.find(str) != std::string::npos) {
        //     std::string highlightedLine = std::regex_replace(line, std::regex(str), MAGENTA + str + RESET);
        //     std::cout << std::setw(4) << lineNum << " " << highlightedLine << std::endl;
        // }
        strStr(line, str, place);
        if (place[0] != 0) {
            for (int i = place[0]; i > 0; i--) {
                line.insert(place[i]+str.size(), RESET);
                line.insert(place[i], MAGENTA);
            }
            std::cout << std::setw(4) << lineNum << " " << line << std::endl;
        }
    }
}



