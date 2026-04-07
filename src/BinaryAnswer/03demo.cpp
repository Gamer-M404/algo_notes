// 机器人跳跃问题
#include<iostream>
#include<vector>
#include<string>
#include<climits>

using namespace std;

class Solution{
    private:
        bool is_enough(vector<long long>& costs, long long e, long long max_energy){
            for(int i=0;i<costs.size();i++){
                e = e + (e - costs[i]);
                // 已超过最大能量就不用再看了
                if(e > max_energy){
                    return true;
                }
                if(e < 0){
                    return false;
                }
            }
            return true;
        }
    public:
        long long minEnergyNeed(vector<long long>& costs){
            // 寻找最小能量的上界
            long long max_energy = 0;
            for(auto& x : costs){
                max_energy = max(max_energy, x);
            }
            // 在0..max_energy的范围内做二分
            long long ans = max_energy;
            for(long long l=0, r=max_energy;l<=r;){
                long long mid = l + ((r - l) >> 1);
                if(is_enough(costs, mid, max_energy)){
                    // 如果够了
                    ans = min(ans, mid);
                    r = mid - 1;
                }else{
                    l = mid + 1;
                }
            }
            return ans;
        }
};

int main(int argc, char* argv[])
{
    int n;
    vector<long long> costs;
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
            cerr<<"parameter "<<arg<<" is not an integer!"<<endl;
            return 1;
        }

        if(cur_flag == "-n"){
            n = num;
        }else if(cur_flag == "-a"){
            costs.push_back(num);
        }
    }
    // cin>>n;
    // costs.resize(n);
    // for(int i=0;i<n;i++){
    //     cin>>costs[i];
    // }
    Solution sl;
    cout<<sl.minEnergyNeed(costs);
    return 0;
}