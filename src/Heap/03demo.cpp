#include<iostream>
#include<vector>
#include<queue>
#include <string>  

using namespace std;

class Solution {
public:
    int halveArray(vector<int>& nums) {
        double halfSum = 0;
        auto cmp = [](auto& a, auto& b){
            return a < b;
        };
        priority_queue<double, vector<double>, decltype(cmp)> pq(cmp);
        for(auto& x : nums){
            halfSum += (double)x / 2.0;
            pq.push(x);
        }
        
        double cur_dec = 0;
        int times = 0;
        while(cur_dec < halfSum){
            double cur = pq.top() / 2.0;
            cur_dec += cur;
            pq.pop();
            pq.push(cur);
            times++;
        }
        return times;
    }
private:
    
};


int main(int argc, char* argv[])
{
    vector<int> nums;
    // 读取参数
    for(int i=1;i<argc;i++){
        string arg = argv[i];
        int num;
        try{
            num = stoi(arg);
        }catch(...){
            cout<<"参数： "<<num<<"不是整数"<<endl;
            return 1;
        }
        nums.emplace_back(num);
    }
    Solution sl;
    cout<<sl.halveArray(nums);
    return 0;
}