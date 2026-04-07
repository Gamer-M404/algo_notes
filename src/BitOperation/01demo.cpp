#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    /**
     * 代码中的类名、方法名、参数名已经指定，请勿修改，直接返回方法规定的值即可
     *
     * 获取最大值
     * @param a int整型 
     * @param b int整型 
     * @return int整型
     */

    // 用0表示正, 1表示负
    int getSig(int x){
        return (x >> 31) & 1;
    }
    int getMax(int a, int b) {
        // 获取a - b的符号
        int resSig = getSig(a - b);
        int aSig = getSig(a);
        int bSig = getSig(b);
        // ab同号的时候0->a , 1->b
        int sameSigRes = (!resSig)*a + (resSig)*b;
        // ab不同号的时候谁0取谁
        int diffSigRes = (!aSig)*a + (!bSig)*b;

        // 用异或判断最后取哪个分支
        int res = (!(aSig ^ bSig))*sameSigRes + (aSig ^ bSig)*diffSigRes;
        return res;
    }
};

int main(int argc, char* argv[])
{
    vector<int> inputs;
    for(int i=1;i<argc;i++){
        string arg = argv[i];
        int num;
        try{
            num = stoi(arg);
        }catch(...){
            cout<<"参数： "<<arg<<"不是整数"<<endl;
        }
        inputs.emplace_back(num);
    }
    Solution sl;
    cout<<sl.getMax(inputs[0], inputs[1]);
    return 0;
}