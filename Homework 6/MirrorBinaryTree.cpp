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
        for (int i = 1; i <= arr.size() / 2; i++) {
            if (nodes[i - 1]->value == '#') {
                tmpStack.push(nullptr);
                continue;
            }
            // 左子树
            if (2 * i - 1 < arr.size()) {
                nodes[i - 1]->left = nodes[2 * i - 1];
            }
            // 右子树
            if (2 * i < arr.size()) {
                nodes[i - 1]->right = nodes[2 * i];
            }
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

        std::queue<TreeNode<ElemType>*> q;
        q.push(root);
        int level = 0;

        while (level < maxDepth) {
            int levelSize = q.size();
            std::cout << "第 " << level + 1 << " 层: ";

            for (int i = 0; i < levelSize; i++) {
                TreeNode<ElemType>* currentNode = q.front();
                q.pop();

                if (currentNode) {
                    std::cout << currentNode->value << " ";
                    // 仅当当前节点不为空时，才将子节点加入队列
                    q.push(currentNode->left);
                    q.push(currentNode->right);
                } else {
                    std::cout << "# "; // 表示空节点
                    // 不再将空节点推入队列，这样避免了死循环
                }
            }
            std::cout << std::endl; // 换行，开始下一层
            level++;
        }
    }

    bool isMirror(TreeNode<ElemType>* p, TreeNode<ElemType>* q) {
        bool pIsNull = p == nullptr || p->value == '#';
        bool qIsNull = q == nullptr || q->value == '#';
        if (pIsNull && qIsNull) {
            return true;
        }
        if (pIsNull != qIsNull || p->value != q->value) {
            return false;
        }
        return isMirror(p->left, q->right) && isMirror(p->right, q->left);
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
    std::vector<char> arr1 = {'A', 'B', 'C', '#', 'D', 'E'};
    std::vector<char> arr2 = {'A', 'C', 'B', '#', 'E', 'D'};
    BinaryTree<char> tree1, tree2;
    tree1.initFromArray(arr1);
    tree2.initFromArray(arr2);
    std::cout << "树1：" << std::endl;
    tree1.printLevelOrder();
    std::cout << "树2：" << std::endl;
    tree2.printLevelOrder();
    std::cout << "是否镜像: " << (tree1.isMirror(tree1.root, tree2.root) ? "是" : "否") << std::endl;
    
    return 0;
}


