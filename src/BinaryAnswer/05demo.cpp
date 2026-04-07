// 同时运行 N 台电脑的最长时间
#include<iostream>
#include<vector>
#include<string>

using namespace std;

class Solution{
    private:
        bool is_enough(int n, vector<int>& batteries, long long time){
            long long sum = 0;
            for(int i=0;i<batteries.size();i++){
                if(batteries[i] >= time){
                    n--;
                }else{
                    sum += batteries[i];
                }
            }

            return sum >= (long long)n * time;
        }
    public:
        long long maxRunTime(int n, vector<int>& batteries) {
            // 确定上界
            long long max_time = 0;
            for(auto& x : batteries){
                max_time += x;
            }

            long long ans = 0;
            // 开始二分
            for(long long l=0, r=max_time;l<=r;){
                long long mid = l + ((r - l) >> 1);
                if(is_enough(n, batteries, mid)){
                    ans = mid;
                    l = mid + 1;
                }else{
                    r = mid - 1;
                }
            }
            return ans;
    }
};

int main(int argc, char* argv[])
{
    int n;
    vector<int> batteries;
    string cur_flag;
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
            cerr<<"parameter "<<arg<<" is not an integer"<<endl;
            return 1;
        }

        if(cur_flag == "-n"){
            n = num;
        }else if(cur_flag == "-a"){
            batteries.push_back(num);
        }
    }

    Solution sl;
    cout<<sl.maxRunTime(n, batteries);
    return 0;
}