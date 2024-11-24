#include "CodeDT.hpp"

int main() {
    // 定义两份代码文件路径
    std::string filePath1 = "./data/codebank/yoj492f1.cpp";
    std::string filePath2 = "./data/codebank/yoj492f2.cpp";
    
    // 预处理代码
    std::string code1 = preprocessCode(filePath1);
    std::string code2 = preprocessCode(filePath2);

    // // 输出预处理后的代码
    // std::cout << "预处理后的代码1:\n" << code1 << std::endl;
    // std::cout << "预处理后的代码2:\n" << code2 << std::endl;

    // 提取特征
    auto features1 = extractFeatures(code1);
    auto features2 = extractFeatures(code2);

    // 输出特征数量
    std::cout << "代码1的特征数量: " << features1.size() << std::endl;
    std::cout << "代码2的特征数量: " << features2.size() << std::endl;

    // // 输出提取的特征
    // std::cout << "特征1:\n";
    // for (const auto& [token, freq] : features1) {
    //     std::cout << std::setw(20) << std::left << token << "| " << freq << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "特征2:\n";
    // for (const auto& [token, freq] : features2) {
    //     std::cout << std::setw(20) << std::left << token << "| " << freq << std::endl;
    // }


    // 构建词汇表
    auto vocabulary = buildVocabulary(features1, features2);
    
    // // 输出词汇表
    // std::cout << "词汇表:\n";
    // for (const auto& token : vocabulary) {
    //     std::cout << token << std::endl;
    // }

    // 根据词汇表构建特征向量
    auto vector1 = buildFeatureVector(features1, vocabulary);
    auto vector2 = buildFeatureVector(features2, vocabulary);

    // 输出特征向量
    std::cout << "特征向量1:\n";
    for (int val : vector1) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    std::cout << "特征向量2:\n";
    for (int val : vector2) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // 输出完整的特征向量
    std::cout << "完整特征向量1:\n";
    for (int i = 0; i < vector1.size(); ++i) {
        std::cout << "Index " << i << ": " << vector1[i] << std::endl;
    }

    std::cout << "完整特征向量2:\n";
    for (int i = 0; i < vector2.size(); ++i) {
        std::cout << "Index " << i << ": " << vector2[i] << std::endl;
    }

    // 计算余弦相似度
    double similarity = cosineSimilarity(vector1, vector2);
    
    // 输出相似度
    std::cout << "两份代码的余弦相似度为: " << similarity << std::endl;

    return 0;
}