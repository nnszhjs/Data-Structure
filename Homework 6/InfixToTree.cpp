#include <iostream>
#include <stack>
#include <string>
#include <cctype>
#include <queue>

struct TreeNode {
    char value;
    TreeNode* left;
    TreeNode* right;

    TreeNode(char val) : value(val), left(nullptr), right(nullptr) {}
};

// 判断操作符优先级
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3; // 处理幂运算
    return 0;
}

// 中缀表达式转后缀表达式
std::string infixToPostfix(const std::string& expression) {
    std::string postfix;
    std::stack<char> operators;

    for (char ch : expression) {
        if (std::isalnum(ch)) {
            postfix += ch; // 将操作数直接加入后缀表达式
        } else if (ch == '(') {
            operators.push(ch); // 左括号入栈
        } else if (ch == ')') {
            while (!operators.empty() && operators.top() != '(') {
                postfix += operators.top();
                operators.pop();
            }
            operators.pop(); // 弹出 '('
        } else {
            while (!operators.empty() && precedence(operators.top()) >= precedence(ch)) {
                postfix += operators.top();
                operators.pop();
            }
            operators.push(ch);
        }
    }

    while (!operators.empty()) {
        postfix += operators.top();
        operators.pop();
    }

    return postfix;
}

// 根据后缀表达式构建二叉树
TreeNode* buildTree(const std::string& postfix) {
    std::stack<TreeNode*> nodeStack;

    for (char ch : postfix) {
        if (std::isalnum(ch)) {
            nodeStack.push(new TreeNode(ch)); // 创建操作数节点并压入栈
        } else {
            // 弹出栈顶的两个节点
            TreeNode* right = nodeStack.top(); nodeStack.pop();
            TreeNode* left = nodeStack.top(); nodeStack.pop();

            // 创建新节点并连接左右子树
            TreeNode* node = new TreeNode(ch);
            node->left = left;
            node->right = right;

            // 将新节点压入栈
            nodeStack.push(node);
        }
    }

    return nodeStack.top(); // 返回根节点
}

// 层次遍历打印二叉树
void levelOrder(TreeNode* root) {
    if (!root) return;

    std::queue<TreeNode*> nodeQueue;
    nodeQueue.push(root);
    nodeQueue.push(nullptr); // 层结束标志

    while (!nodeQueue.empty()) {
        TreeNode* current = nodeQueue.front();
        nodeQueue.pop();

        if (current) {
            std::cout << current->value << ' '; // 打印当前节点的值

            // 将左子节点和右子节点加入队列
            if (current->left) {
                nodeQueue.push(current->left);
            }
            if (current->right) {
                nodeQueue.push(current->right);
            }
        } else {
            // 层结束，换行
            std::cout << std::endl;
            if (!nodeQueue.empty()) {
                nodeQueue.push(nullptr); // 添加新的层结束标志
            }
        }
    }
}

// 主程序
int main() {
    std::string infix = "a+b*(c^d-e)^(f+g*h)-i"; // 示例中缀表达式
    std::string postfix = infixToPostfix(infix);
    
    // 输出原来的中缀表达式
    std::cout << "原始中缀表达式: " << infix << std::endl;
    std::cout << "后缀表达式: " << postfix << std::endl;

    TreeNode* root = buildTree(postfix);

    std::cout << "层次遍历表达式树: " << std::endl;
    levelOrder(root);

    std::cout << std::endl;

    // 注意：在实际应用中需要释放树的内存，建议实现一个销毁树的函数
    return 0;
}
