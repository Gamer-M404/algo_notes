#include<iostream>
#include<vector>
#include<climits>

using namespace std;

class Solution {
private:
    int getRightOne(int m){
        return m == INT_MIN?m:m&(-m);
    }
public:
    vector<int> singleNumber(vector<int>& nums) {
        int xor_sum = nums[0];
        for(int i=1;i<nums.size();i++){
            xor_sum ^= nums[i];
        }
        int mask = getRightOne(xor_sum);
        int res1 = 0;
        int res2 = 0;
        for(auto& num : nums){
            if(num & mask){
                res1 ^= num;
            }else{
                res2 ^= num;
            }
        }
        return vector<int>{res1, res2};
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
            cout<<"参数："<<arg<<"不是整数"<<endl;
            return 1;
        }
        nums.emplace_back(num);
    }
    Solution sl;
    vector<int> res = sl.singleNumber(nums);
    for(auto& x : res){
        cout<<x<<" ";
    }

    return 0;
}