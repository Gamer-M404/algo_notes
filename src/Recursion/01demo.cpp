#include<iostream>
#include<string>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
private:
    // 收集答案的hashset
    unordered_set<string> st;
    string path;
    void backTracking(string& s, int startIndex){
        if(startIndex >= s.size()){
            // 到了要收集答案的时刻
            st.insert(path);
            return;
        }
            // 第i个位置上的字符要不要拿，这里有点像二叉树分叉了，startIndex则表示树高
            path.push_back(s[startIndex]);
            backTracking(s, startIndex + 1);
            path.pop_back();
            backTracking(s, startIndex + 1);
    }
public:
    vector<string> generatePermutation(string s) {
        // write code here
        backTracking(s, 0);
        // 将哈希表还原回vector
        vector<string> res;
        for(auto& str : st){
            res.push_back(str);
        }
        return res;
    }
};

int main(int argc, char* argv[])
{
    string input = argv[1];
    Solution sl;
    vector<string> res = sl.generatePermutation(input);
    for(auto& str : res){
        cout<<str<<", ";
    }
    return 0;
}