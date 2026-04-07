#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int xorsum = 0;
        int res = nums.size();
        for(int i=0;i<nums.size();i++){
            res ^= i;
            xorsum ^= nums[i];
        }
        return res ^ xorsum;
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
        }
        nums.emplace_back(num);
    }
    Solution sl;
    cout<<sl.missingNumber(nums);
    return 0;
}