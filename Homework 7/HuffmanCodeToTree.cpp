#include <iostream>
#include <map>

template<typename T>
using HuffmanMap = std::map<T, std::string>;
const char NULL_CHAR = '\0';

template<typename T>
struct HuffmanNode {
    T val;
    HuffmanNode* left;
    HuffmanNode* right;
    HuffmanNode(T val=NULL_CHAR, HuffmanNode* left = nullptr, HuffmanNode* right = nullptr) : val(val), left(left), right(right) {}
};

template<typename T>
HuffmanNode<T>* buildHuffmanTree(HuffmanMap<T>& huffmanMap) {
    auto root = new HuffmanNode<T>();
    for (auto& pair : huffmanMap) {
        auto tmp = root;
        for (auto c : pair.second) {
            if (c == '0') {
                if (tmp->left == nullptr) {
                    tmp->left = new HuffmanNode<T>();
                }
                tmp = tmp->left;
            } else {
                if (tmp->right == nullptr) {
                    tmp->right = new HuffmanNode<T>();
                }
                tmp = tmp->right;
            }
        }
        tmp->val = pair.first;
    }
    return root;
}

template<typename T>
T getVal(HuffmanNode<T>* root, std::string& code) {
    auto tmp = root;
    try {
        for (auto c : code) {
            if (c == '0') {
                tmp = tmp->left;
            } else {
                tmp = tmp->right;
            }
        }
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return NULL_CHAR;
    }
    return tmp->val;
}

int main() {
    HuffmanMap<char> huffmanMap = {
        {'A', "00"},
        {'B', "01000"},
        {'C', "01001"},
        {'D', "0101"},
        {'E', "0110"},
        {'F', "0111"},
        {'G', "10"},
        {'H', "11"},
    };
    auto root = buildHuffmanTree(huffmanMap);
    for (auto& pair : huffmanMap) {
        std::cout << "The value of the code " << pair.second << " should be " << pair.first;
        std::cout << " and the decoded value is " << getVal(root, pair.second) << std::endl;
    }
    return 0;
}

