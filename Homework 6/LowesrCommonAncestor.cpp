#include <iostream>
#include <vector>
#include <queue>
#include <stack>

template<typename ElemType>
struct TreeNode {
    ElemType value;
    TreeNode* left;
    TreeNode* right;

    TreeNode(ElemType value) : value(value), left(nullptr), right(nullptr) {}
}; 

template<typename ElemType>
class BinaryTree {
public:
    TreeNode<ElemType>* root;
    int maxDepth;

    BinaryTree() : root(nullptr), maxDepth(0) {}
    ~BinaryTree() {
        clear(root);
    }
    // 从队列创建二叉树
    void initFromArray(const std::vector<ElemType>& arr, TreeNode<ElemType>* root = nullptr) {
        // 先清空原来的树
        if (root!= nullptr) {
            root = this->root;
        }
        clear(root);
        // 若数组为空，则返回
        if (arr.empty()) {
            return;
        }
        // 先创建所有节点
        std::vector<TreeNode<ElemType>*> nodes;
        std::stack<TreeNode<ElemType>*> tmpStack;
        for (auto value : arr) {
            nodes.push_back(new TreeNode<ElemType>(value));
        }
        // std::cout << std::endl;
        for (int i = 1; i <= (arr.size() + 1) / 2; i++) {
            if (nodes[i - 1]->value == '#') {
                tmpStack.push(nullptr);
                continue;
            }
            // 左子树
            // std::cout << nodes[i - 1]->value << ": ";
            if (2 * i <= arr.size()) {
                nodes[i - 1]->left = nodes[2 * i - 1];
                // std::cout << nodes[2 * i - 1]->value;
            }
            // 右子树
            if (2 * i + 1 <= arr.size()) {
                nodes[i - 1]->right = nodes[2 * i];
                // std::cout << "|" << nodes[2 * i]->value;
            }
            // std::cout << std::endl;
        }
        this->root = nodes[0];
        // 释放临时节点
        while (!tmpStack.empty()) {
            delete tmpStack.top();
            tmpStack.pop();
        }
        // 计算最大深度
        for (int i = arr.size(); i > 0; i--) {
            if (arr[i - 1] == '#') {
                continue;
            }
            maxDepth = floor(log2(i)) + 1;
            break;
        }
    }
    
    void printLevelOrder() {
        if (root == nullptr) {
            std::cout << "树为空" << std::endl;
            return;
        }

        std::queue<TreeNode<ElemType>*> q; // 创建队列
        q.push(root); // 将根节点入队

        while (!q.empty()) {
            TreeNode<ElemType>* node = q.front(); // 获取队列头部节点
            q.pop(); // 移除该节点

            if (node != nullptr) {
                std::cout << node->value << " "; // 打印节点值

                // 将左右子节点入队
                q.push(node->left);
                q.push(node->right);
            } else {
                std::cout << "# "; // 打印空节点替代符号
            }
        }
        std::cout << std::endl; // 换行显示
    }
    bool check(ElemType value, TreeNode<ElemType>* node = nullptr) {
        if (node == nullptr) {
            return false;
        }
        if (node->value == value) {
            return true;
        }
        return check(value, node->left) || check(value, node->right);
    }


    enum FindType {
        NOFOUND,
        VALUE1,
        VALUE2,
        FOUNDED
    };

    FindType find(ElemType value1, ElemType value2, TreeNode<ElemType>* parent) {
        if (parent == nullptr) {
            return NOFOUND;
        }
        if (parent->value == value1) {
            return VALUE1;
        }
        if (parent->value == value2) {
            return VALUE2;
        }
        FindType leftResult = find(value1, value2, parent->left);
        FindType rightResult = find(value1, value2, parent->right);
        if (leftResult == FOUNDED || rightResult == FOUNDED) {
            return FOUNDED;
        }
        if (leftResult == VALUE1 && rightResult == VALUE2 || leftResult == VALUE2 && rightResult == VALUE1) {
            std::cout << "找到了最近公共祖先：" << parent->value << std::endl;
            return FOUNDED;
        }
        if (leftResult == NOFOUND && rightResult == NOFOUND) {
            return NOFOUND;
        }
        if (leftResult != NOFOUND)
            return leftResult;
        return rightResult;
    }   

    void clear(TreeNode<ElemType>* node) {
        if (node == nullptr) {
            return;
        }
        clear(node->left);
        clear(node->right);
        delete node;
    }
    
};

int main() {
    std::vector<char> arr = {'A', 'B', 'C', 'I', 'D', 'E', 'F', '#', '#', 'G', '#', '#', 'H'};
    BinaryTree<char> tree;
    tree.initFromArray(arr);
    // std::cout << tree.check('H', tree.root) << std::endl; // 1
    std::cout << tree.find('I', 'G', tree.root) << std::endl; // 找到了最近公共祖先：B
    return 0;
}

//        A 
//      /   \ 
//     B     C 
//    / \    / \ 
//   I D   E   F 
//  / \  / \ / \/\
// #   #G  # # H



