#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Solution {
private:
    vector<int> path;
    vector<vector<int>> res;
    void f(vector<int>& nums, int startIndex){
        if(startIndex >= nums.size()){
            // 递归终止条件
            res.emplace_back(path);
            return;
        }

        // 寻找下一个种类数的下标
        int j = startIndex + 1;
        while(j < nums.size() && nums[j] == nums[startIndex]){
            j++;
        }

        // 要拿几次这个数
        for(int times=0;times<=j-startIndex;times++){
            path.insert(path.end(), times, nums[startIndex]);
            f(nums, j);
            path.resize(path.size() - times);
        }
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        // 先排序
        sort(nums.begin(), nums.end());
        f(nums, 0);
        return res;
    }
};

int main(int argc, char* argv[])
{
    vector<int> nums;
    for(int i=1;i<argc;i++){
        string arg = argv[i];
        int num;
        try{
            num = stoi(arg);
        }catch(...){
            cout<<"参数:"<<arg<<"不是整数"<<endl;
            return 1;
        }
        nums.emplace_back(num);
    }
    Solution sl;
    vector<vector<int>> res = sl.subsetsWithDup(nums);
    for(auto& vec : res){
        for(auto& x : vec){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}