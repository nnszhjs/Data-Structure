#ifndef CODEDT_HPP
#define CODEDT_HPP
#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <cmath>
#include <regex>
#include <algorithm>
#include <set>
#include <iomanip>
#endif // CODEDT_HPP

// 预处理代码
std::string preprocessCode(const std::string& filePath) {
    std::ifstream file(filePath);
    if (!file.is_open()) {
        throw std::runtime_error("无法打开文件：" + filePath);
    }

    std::string line, processedCode;

    // 匹配注释和宏定义
    std::regex commentRegex("//.*"); // 匹配单行注释
    std::regex macroRegex("#.*");                                // 宏定义

    // 匹配引号引出的字符串或字符字面值
    std::regex stringLiteralRegex("\"(\\\\.|[^\"])*\"");       // 双引号字符串
    std::regex charLiteralRegex("'(\\\\.|[^'])'");            // 单引号字符

    // 匹配流操作和常用数学函数
    std::regex inputStreamRegex("\\b(cin|ifstream|istringstream|scanf)\\b"); // 输入流
    std::regex outputStreamRegex("\\b(cout|cerr|clog|ofstream|ostringstream|printf)\\b"); // 输出流
    std::regex mathFunctionsRegex(R"(\b(abs|sqrt|pow|sin|cos|log|exp)\b)"); // 常用数学函数

    // 匹配一般变量类型
    std::regex intRegex("(\\b(short|long|unsigned\\s+)?int\\b)|(\\b(unsigned\\s+)?short\\b)|(\\b(unsigned\\s+)?long\\b)|(\\bunsigned\\s+long\\b)");
                                                                 // 整型
    std::regex floatRegex("\\b(float|double|long\\s+double)\\b");
                                                                 // 浮点型和双精度型
    std::regex boolRegex("\\bbool\\b");                          // 布尔型
    std::regex charRegex("\\b(char|wchar_t|char16_t|char32_t)\\b"); // 字符类型
    std::regex stringRegex("\\b(std::string|string)\\b");        // 字符串类型
    std::regex pointerRegex("\\b([a-zA-Z_][a-zA-Z0-9_]*)\\s*\\*");  // 指针变量
    std::regex numRegex("\\b\\d+(\\.\\d+)?\\b");                    // 数字（包括浮点数）

    // 匹配控制语句
    std::regex ifSwitchRegex("\\b(if|switch)\\b");               // if 语句与 switch 语句
    std::regex returnRegex("\\breturn\\b");                      // return 语句
    std::regex loopRegex("\\b(for|while|do)\\b");                // 循环语句

    // 匹配运算符
    std::regex pointerOperatorsRegex("(\\b&\\b|\\b&|\\b\\*\\b|\\b\\*|->)"); // 匹配取地址运算符、解引用运算符和成员访问运算符
    std::regex ioOperatorRegex("[<>]{2}");                        // 输入输出流操作符
    std::regex addSubIncDecRegex("[\\+\\-]{1,2}");                // 加法和减法运算符
    std::regex mulDivRegex("[\\*/]");                             // 乘法和除法运算符
    std::regex comparisonRegex("(<=|>=|!=|==|\\b<\\b|\\b>\\b)");  // 比较运算符
    std::regex conditionRegex("\\b(&&|\\|\\||!|\\btrue\\b|\\bfalse\\b)\\b"); // 逻辑运算符
    std::regex assignmentRegex("(=|\\+=|\\-=|\\*=|/=|%=)");          // 赋值运算符
    
    // 处理每一行
    while (std::getline(file, line)) {
        // 转小写
        std::transform(line.begin(), line.end(), line.begin(), ::tolower);
        // 去掉注释
        line = std::regex_replace(line, commentRegex, "");
        // 去掉宏定义
        line = std::regex_replace(line, macroRegex, "");
        // 去掉引号引出的字符串或字符字面值
        line = std::regex_replace(line, stringLiteralRegex, "<string_literal>");
        line = std::regex_replace(line, charLiteralRegex, "<char_literal>");
        // 去掉流操作和常用数学函数
        line = std::regex_replace(line, inputStreamRegex, "<input_stream>");
        line = std::regex_replace(line, outputStreamRegex, "<output_stream>");
        line = std::regex_replace(line, mathFunctionsRegex, "<math_function>");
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
int dotProduct(const std::vector<double>& vec1, const std::vector<double>& vec2) {
    int dot = 0;
    for (size_t i = 0; i < vec1.size(); ++i) {
        dot += vec1[i] * vec2[i];
    }
    return dot;
}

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

// 代码统计信息
struct CodeStatistics {
    int totalLines;
    double averageLineLength;
    int totalCommentLines;
    double averageCommentLineLength;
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
CodeStatistics analyzeCodeFile(const std::string& filePath) {
    std::ifstream file(filePath);
    if (!file.is_open()) {
        throw std::runtime_error("无法打开文件：" + filePath);
    }

    std::string line;
    int totalLines = 0;
    int totalCommentLines = 0;
    int totalLineLength = 0;
    int totalCommentLength = 0;

    // 正则表达式
    std::regex stringLiteralRegex("\"(\\\\.|[^\"])*\"");       // 双引号字符串
    std::regex singleLineCommentRegex("//.*"); // 匹配单行注释
    std::regex multiLineCommentRegex("/\\*.*?\\*/"); // 匹配多行注释, 非贪婪匹配

    while (std::getline(file, line)) {
        totalLines++;
        totalLineLength += line.length();
        // 去除字符串字面值
        line = std::regex_replace(line, stringLiteralRegex, "");
        // 查找单行注释
        std::smatch match;
        if (std::regex_search(line, match, singleLineCommentRegex)) {
    totalCommentLines++;
    totalCommentLength += customLength(match.str()); // 使用自定义长度函数
    std::cout << "注释行：" << match.str() 
              << " 长度：" << customLength(match.str()) << std::endl; // 使用自定义长度函数
}

    }

    // 将文件重置位置以允许多行注释处理
    file.clear();
    file.seekg(0);

    // 针对整个文件内容匹配多行注释
    std::string code((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
    auto it = std::sregex_iterator(code.begin(), code.end(), multiLineCommentRegex);
    auto end = std::sregex_iterator();

    while (it != end) {
        totalCommentLines++;
        totalCommentLength += it->str().length(); // 只考虑多行注释的长度
        ++it;
    }

    CodeStatistics stats;
    stats.totalLines = totalLines;
    stats.averageLineLength = totalLines > 0 ? static_cast<double>(totalLineLength) / totalLines : 0.0;
    stats.totalCommentLines = totalCommentLines;
    stats.averageCommentLineLength = totalCommentLines > 0 ? static_cast<double>(totalCommentLength) / totalCommentLines : 0.0;

    return stats;
}