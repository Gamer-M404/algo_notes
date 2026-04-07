#include<iostream>
#include<unordered_map>
#include<string>

class Trie{
    private:
        struct TreeNode{
            int pass;
            int end;
            std::unordered_map<int, TreeNode*> nextNodes;

            TreeNode(){
                pass = 0;
                end = 0;
            }
        };

        // 树的根
        TreeNode* root;

    public:
        // 初始化
        Trie(){
            root = new TreeNode();
        }

        // 插入一个字符串
        void insert(std::string input){
            this->root->pass++;
            TreeNode* cur = this->root;
            // 把字符串拆成一个一个字符添加
            for(int i=0;i<input.size();i++){
                // 先看当前前缀是否添加过
                if(cur->nextNodes.find(input[i] - 'a') == cur->nextNodes.end()){
                    // 如果之前没添加过
                    cur->nextNodes[input[i] - 'a'] = new TreeNode();
                }
                cur = cur->nextNodes[input[i] - 'a'];
                cur->pass++;
            }
            cur->end++;
        }

        // 查找以某个前缀开头的串有几个
        int search(std::string preffix){
            TreeNode* cur = this->root;
            for(int i=0;i<preffix.size();i++){
                // 如果中间没找到，就直接返回0
                if(cur->nextNodes.find(preffix[i] - 'a') == cur->nextNodes.end()){
                    return 0;
                }
                cur = cur->nextNodes[preffix[i] - 'a'];
            }
            return cur->pass;
        }

        // 删除某一个字符串
        void deletestr(std::string input){
            if(search(input) == 0)      return ;
            TreeNode* cur = root;
            cur.pass--;
            for(int i=0;i<input.size();i++){
                
            }
        }
        
}


int main()
{

    return 0;
}