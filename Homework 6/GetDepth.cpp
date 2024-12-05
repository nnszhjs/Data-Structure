#include <iostream>
#include <vector>

template<typename ElemType>
struct TreeNode {
    ElemType val; // 节点的值
    TreeNode<ElemType>* child; // 指向第一个子节点的指针
    TreeNode<ElemType>* next; // 指向同层下一个节点的指针
    TreeNode(ElemType val, TreeNode<ElemType>* child = nullptr, TreeNode<ElemType>* next = nullptr) : val(val), child(child), next(next) {}
};

template<typename ElemType>
int getDepth(TreeNode<ElemType>* node) {
    if (node == nullptr) {
        return 0; // 空节点深度为 0
    }
    int maxChildDepth = 0;
    TreeNode<ElemType>* tmp = node;
    while(tmp != nullptr) { // 遍历同层节点
        int depth = getDepth(tmp->child); // 递归获取子节点深度
        if (depth > maxChildDepth) {
            maxChildDepth = depth; // 更新最大深度
        }
        tmp = tmp->next; // 移动到下一个同层节点
    }
    return maxChildDepth + 1; // 当前层深度加 1
}

int main() {
    // 构建树的形状
    // 1
    // ├── 2
    // │   └── 3
    // ├── 4
    // │   └── 5
    // ├── 6
    // │   ├── 7
    // │   └── 8
    // │       └── 9
    // └── 10

    TreeNode<int>* root = new TreeNode<int>(1); // 根节点
    root->child = new TreeNode<int>(2); // 根的子节点 2
    root->child->child = new TreeNode<int>(3); // 2 的子节点 3
    root->child->next = new TreeNode<int>(4); // 根的下一个子节点 4
    root->child->next->child = new TreeNode<int>(5); // 4 的子节点 5
    root->child->next->next = new TreeNode<int>(6); // 根的下一个子节点 6
    root->child->next->next->child = new TreeNode<int>(7); // 6 的子节点 7
    root->child->next->next->next = new TreeNode<int>(8); // 根的下一个子节点 8
    root->child->next->next->next->child = new TreeNode<int>(9); // 8 的子节点 9
    root->child->next->next = new TreeNode<int>(10); // 根的下一个子节点 10

    std::cout << "Depth of the tree is: " << getDepth(root) << std::endl; // 输出树的深度
    return 0;
}
