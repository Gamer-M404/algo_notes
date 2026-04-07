#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    // 解法一
    int rangeBitwiseAnd(int left, int right) {
        int res = 0;
        for(int i=31;i>=0;i--){
            int mask = 1 << i;
            if((left / mask == 1) && (right / mask == 1)){
                res |= mask;
                left ^= mask;
                right ^= mask;
            }
        }
        return res;
    }
    // 解法二
    int rangeBitwiseAnd2(int left, int right) {
        while(left < right){
            right -= (right & (-right));
        }
        return right;
    }
};

int main(int argc, char* argv[])
{
    vector<int> range;
    for(int i=1;i<argc;i++){
        string arg = argv[i];
        int num;
        try{
            num = stoi(arg);
        }catch(...){
            cout<<"参数："<<arg<<"不是正整数";
            return 1;
        }
        range.emplace_back(num);
    }

    Solution sl;
    cout<<sl.rangeBitwiseAnd(range[0], range[1]);
    return 0;
}