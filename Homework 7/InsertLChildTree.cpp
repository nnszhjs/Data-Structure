#include <iostream>
#include <vector>
#include <queue>

template<typename ElemType>
struct TreeNode {
    ElemType val;
    TreeNode* child;
    TreeNode* next;
    TreeNode(ElemType x, TreeNode* c = nullptr, TreeNode* n = nullptr) : val(x), child(c), next(n) {}
};

template<typename ElemType>
struct BinaryTreeNode {
    ElemType val;
    BinaryTreeNode* lchild;
    BinaryTreeNode* rchild;
    bool ltag;
    bool rtag;
    BinaryTreeNode(ElemType x, BinaryTreeNode* lc = nullptr, BinaryTreeNode* rc = nullptr, bool lt = false, bool rt = false) : val(x), lchild(lc), rchild(rc), ltag(lt), rtag(rt) {}
};

// 将树转化为二叉树
template<typename ElemType>
BinaryTreeNode<ElemType>* treeToBTree(TreeNode<ElemType>* root) {
    if (root == nullptr) return nullptr;
    BinaryTreeNode<ElemType>* broot = new BinaryTreeNode<ElemType>(root->val);
    broot->lchild = treeToBTree(root->child);
    broot->rchild = treeToBTree(root->next);
    return broot;
}

// 将树森林转化为单棵二叉树
template<typename ElemType>
BinaryTreeNode<ElemType>* forestToBTree(std::vector<TreeNode<ElemType>*>& forest) {
    if (forest.empty()) return nullptr;
    std::queue<TreeNode<ElemType>*> q;
    for (TreeNode<ElemType>* root : forest) q.push(root);
    BinaryTreeNode<ElemType>* broot = treeToBTree(q.front());
    BinaryTreeNode<ElemType>* cur = broot;
    q.pop();
    while (!q.empty()) {
        cur->rchild = treeToBTree(q.front());
        q.pop();
        cur = cur->rchild;
    }
    return broot;
}

// 将二叉树原地转化为中序线索二叉树
template<typename ElemType>
void BinaryTreeToThreadBinaryTree(BinaryTreeNode<ElemType>* root) {
    static BinaryTreeNode<ElemType>* pre = nullptr;
    if (root == nullptr) return;
    BinaryTreeToThreadBinaryTree(root->lchild);
    if (root->lchild == nullptr) {
        root->ltag = true;
        root->lchild = pre;
    } 
    if (pre != nullptr && pre->rchild == nullptr)
    {
        pre->rtag = true;
        pre->rchild = root;
    }
    pre = root;
    BinaryTreeToThreadBinaryTree(root->rchild);
}

// 打印中序线索二叉树
template<typename ElemType>
void printThreadBinaryTree(BinaryTreeNode<ElemType>* root) {
    if (root == nullptr) return;
    if (!root->ltag)
        printThreadBinaryTree(root->lchild);
    std::cout << root->val << " ";
    if (!root->rtag)
        printThreadBinaryTree(root->rchild);
}

template<typename ElemType>
void printThreadBinaryTree2(BinaryTreeNode<ElemType>* root) {
    if (root == nullptr) return;
    auto cur = root;
    while (cur->ltag == false) {
        cur = cur->lchild;
    }
    while (cur != nullptr) {
        std::cout << cur->val << " ";
        if (cur->rtag == false) {
            cur = cur->rchild;
            if (cur == nullptr) break;
            while (cur->ltag == false) {
                cur = cur->lchild;
            }
        } else {
            cur = cur->rchild;
        }
    }
}
        
void insertLChildTree(BinaryTreeNode<int>*& root, BinaryTreeNode<int>*& lChildTree) {
    auto first = root->lchild;
    while (first->ltag == false && first->lchild!= nullptr) {
        first = first->lchild;
    }
    auto tmp = lChildTree->lchild;
    while (tmp->ltag == false && tmp->lchild!= nullptr) {
        tmp = tmp->lchild;
    }
    if (tmp != nullptr) {
        tmp->ltag = true;
        tmp->lchild = first->lchild;
    }

    auto last = root->lchild;
    while (last->rtag == false && last->rchild != nullptr) {
        last = last->rchild;
    }
    auto tmp2 = lChildTree->lchild;
    while (tmp2->rtag == false && tmp2->rchild != nullptr) {
        tmp2 = tmp2->rchild;
    }
    if (last != nullptr) {
        last->rchild = tmp2->rchild;
    }

    lChildTree->rchild = root->lchild;
    root->lchild = lChildTree;
}


TreeNode<int>* generateTree1() {
    // 树的结构
    //      1
    //     / \
    //    2   3
    //   / \
    //  4   5
    //  / \
    // 6   7
    auto p7 = new TreeNode<int>(7);
    auto p6 = new TreeNode<int>(6, nullptr, p7);
    auto p5 = new TreeNode<int>(5, nullptr, nullptr);
    auto p4 = new TreeNode<int>(4, p6, p5);
    auto p3 = new TreeNode<int>(3, nullptr, nullptr);
    auto p2 = new TreeNode<int>(2, p4, p3);
    auto p1 = new TreeNode<int>(1, p2, nullptr);
    return p1;
}

TreeNode<int>* generateTree2() {
    // 树的结构
    //         1
    //         |
    //         2
    //     /   |   \
    //    3    4    5
    //            /   \
    //           6     7
    //           |
    //           8
    auto p8 = new TreeNode<int>(8);
    auto p7 = new TreeNode<int>(7);
    auto p6 = new TreeNode<int>(6, p8, p7);
    auto p5 = new TreeNode<int>(5, p6);
    auto p4 = new TreeNode<int>(4, nullptr, p5);
    auto p3 = new TreeNode<int>(3, nullptr, p4);
    auto p2 = new TreeNode<int>(2, p3);
    auto p1 = new TreeNode<int>(1, p2);
    return p1;
}

TreeNode<int>* generateTree3() {
    // 树的结构 
    //         9
    //         |
    //         10
    auto p10 = new TreeNode<int>(10);
    auto p9 = new TreeNode<int>(9, p10);
    return p9;
}

TreeNode<int>* generateTree4() {
    // 树的结构
    //       11
    auto p11 = new TreeNode<int>(11);
    return p11;
}

TreeNode<int>* generateTree5() {
    // 树的结构
    //       12
    //     /    \ 
    //    13    14
    //     |
    //     15
    auto p15 = new TreeNode<int>(15);
    auto p14 = new TreeNode<int>(14);
    auto p13 = new TreeNode<int>(13, p15, p14);
    auto p12 = new TreeNode<int>(12, p13);
    return p12;
}

int main() {
    // 森林
    auto forest = std::vector<TreeNode<int>*>{generateTree2(), generateTree3(), generateTree4(), generateTree5()};
    // 树转化为二叉树
    BinaryTreeNode<int>* broot = forestToBTree(forest);
    // 二叉树转化为中序线索二叉树
    BinaryTreeToThreadBinaryTree(broot);
    // 打印中序线索二叉树
    printThreadBinaryTree(broot);
    std::cout << std::endl;
    printThreadBinaryTree2(broot);
    return 0;
}
