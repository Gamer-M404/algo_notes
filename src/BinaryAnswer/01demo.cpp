// 爱吃香蕉的珂珂
#include<iostream>
#include<vector>
#include<climits>
#include <string>           

using namespace std;

class Solution{
    private:
        bool is_enough(vector<int>& piles, int h, int speed){
            // 检查当前速度能否通过
            int cost = 0;
            for(auto& x : piles){
                cost += (x + speed - 1) / speed;
            }
            return cost <= h;
        }
    public:
        int minEatingSpeed(vector<int>& piles, int h){
            // 先确定一个速度的上限，然后开始二分
            int max_pile = INT_MIN;
            for(auto& x : piles){
                max_pile = max(max_pile, x);
            }
            int max_speed = max_pile;
            int ans = max_speed;
            // 从1..max_speed做二分(注意不要从0开始，对边界要严格一点)
            for(int l=1, r=max_speed;l<=r;){
                int mid = ((r - l) >> 1) + l;
                if(is_enough(piles, h, mid)){
                    // 如果够大了，需要缩减范围找最小
                    ans = min(ans, mid);
                    r = mid - 1;
                }else{
                    // 太小了
                    l = mid + 1;
                }
            }
            return ans;
        }
};

int main(int argc, char* argv[])
{
    vector<int> piles;
    int h;
    string cur_flag;
    // 读取参数
    for(int i=1;i<argc;i++){
      string arg = argv[i];
      if(arg == "-n" || arg == "-a"){
        cur_flag = arg;
        continue;
    }

    int num;
    try{
        num = stoi(arg);
    }catch(...){
        cerr<<"参数"<<arg<<"不是整数";
        return 1;
    }
    
    if(cur_flag == "-n"){
        h = num;
    }else if(cur_flag == "-a"){
        piles.push_back(num);
    }
  }
    Solution sl;
    cout<<"The min speed is :"<<sl.minEatingSpeed(piles, h);
    return 0;
}