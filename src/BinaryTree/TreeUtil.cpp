#include "TreeUtil.h"

// 二叉树节点的三种构造方法
TreeNode::TreeNode(){}
TreeNode::TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
TreeNode::TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}

// 二叉树随机生成相关的代码
TreeGenerator::TreeGenerator(int n) : maxNodes(n), currentNodeCount(0){
    // 设置随机数种子
    random_device rd;
    rng.seed(rd());
}

TreeNode* TreeGenerator::generate(double branch_prob){
    // 检查是否达到了节点数的最大值
    if(currentNodeCount > maxNodes)     return nullptr;

    // 生成节点
    TreeNode* root = new TreeNode(rand() % 100);

    bernoulli_distribution dist(branch_prob);
    // 决定是否生成左树
    if(dist(rng) > branch_prob){
        root->left = generate(branch_prob * DEFACTOR);
    }

    // 决定是否生成右树
    if(dist(rng) > branch_prob){
        root->right = generate(branch_prob * DEFACTOR);
    }

    return root;
}

// 层序化序列
string TreeGenerator::printLevelOrder(TreeNode* root){
    if(root == nullptr)     return nullptr;
    // 准备队列
    queue<TreeNode*> que;
    vector<string> vals;
    que.push(root);
    while(!que.empty()){
        TreeNode* cur = que.front();
        que.pop();
        // 看cur是不是空
        if(cur != nullptr){
            string val = to_string(cur->val);
            vals.emplace_back(val);
            que.push(cur->left);
            que.push(cur->right);
        }else{
            vals.emplace_back("null");
        }
    }
    // 删去冗余的null
    while(!vals.empty() && vals.back() == "null"){
        vals.pop_back();
    }   
    string res = "[";
    for(int i=0;i<vals.size();i++){
        string val = i == vals.size() - 1 ? vals[i] : (vals[i] + ",");
        res += val;
    }
    
    res += "]";
    return res;
    
}