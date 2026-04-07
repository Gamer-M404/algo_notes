#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        vector<int> bits(8 * sizeof(int), 0);
        int ans = 0;
        for(int i=0;i<bits.size();i++){
            for(auto& num : nums){
                if(num & (1 << i)){
                    bits[i]++;
                }
            }
            if(bits[i] % 3 != 0){
                ans |= (1 << i);
            }
        }
        return ans;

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
    cout<<sl.singleNumber(nums);
    return 0;
}