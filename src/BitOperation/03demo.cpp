#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int res = nums[0];
        for(int i=1;i<nums.size();i++){
            res ^= nums[i];
        }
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
            cout<<"参数 : "<<arg<<"不是整数"<<endl;
            return 1;  
        }
        nums.emplace_back(num);
    }
    Solution sl;
    cout<<sl.singleNumber(nums);
    return 0;
}