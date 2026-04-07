#ifndef TREEUTIL_H
#define TREEUTIL_H

#include<iostream>
#include<string>
#include<queue>
#include<random>

#define DEFAULT_PROB 0.6
#define DEFACTOR 0.8

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode();
    TreeNode(int x);
    TreeNode(int x, TreeNode *left, TreeNode *right);
};



class TreeGenerator {
private:
    int maxNodes;
    int currentNodeCount;
    mt19937 rng; // 随机数生成器

public:
    TreeGenerator(int n);

    // 递归构造随机树
    TreeNode* generate(double branchProb = DEFAULT_PROB);

    string printLevelOrder(TreeNode* root);
};

#endif