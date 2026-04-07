#include<iostream>
#include<vector>
#include<climits>

using namespace std;

class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n == 0 || n == INT_MIN ? false : !(n - (n & (-n)));
    }
};

int main(int argc, char* argv[])
{
    int num;
    try{
        num = stoi(argv[1]);
    }catch(...){
        cout<<"请按正确的方式输入参数！";
        return 1;
    }
    Solution sl;
    cout<<sl.isPowerOfTwo(num);
    return 0;
}