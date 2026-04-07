#include<iostream>
#include<vector>

using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(root == nullptr)     return res;
        queue<TreeNode*> que;
        bool reverse = false;
        // 树根入队
        que.push(root);
        while(!que.empty()){
            int layer_width = que.size();
            vector<int> tmp_arr(layer_width, 0);
            int cur_index = reverse ? layer_width - 1 : 0;
            for(int i=0;i<layer_width;i++){
                TreeNode* cur = que.front();
                que.pop();
                // 根据是否要反转来决定插入位置
                if(reverse)         tmp_arr[cur_index--] = cur->val;
                else                tmp_arr[cur_index++] = cur->val;
                // 插入下一层元素
                if(cur->left)       que.push(cur->left);
                if(cur->right)      que.push(cur->right);
            }
            res.emplace_back(tmp_arr);
            reverse = !reverse;
        }
        return res;
    }
};

int main()
{

    return 0;
}