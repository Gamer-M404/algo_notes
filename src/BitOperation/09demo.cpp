#include<iostream>
#include<vector>

using namespace std;

class Solution {
private:
    int countOne(int n){
        n = (n & 0x55555555) + ((n >> 1) & 0x55555555);
        n = (n & 0x33333333) + ((n >> 2) & 0x33333333);
        n = (n & 0x0f0f0f0f) + ((n >> 4) & 0x0f0f0f0f);
        n = (n & 0x00ff00ff) + ((n >> 8) & 0x00ff00ff);
        n = (n & 0x0000ffff) + ((n >> 16) & 0x0000ffff);
        return n;
    }
public:
    int hammingDistance(int x, int y) {
        // 本质是要算x^y中有几个1
        return countOne(x ^ y);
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
            cout<<"参数："<<arg<<"不是整数";
            return 1;
        }
        nums.emplace_back(num);
    }
    Solution sl;
    cout<<sl.hammingDistance(nums[0], nums[1]);
    return 0;
}