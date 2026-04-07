// 画匠问题
#include<iostream>
#include<vector>
#include<climits>
#include<string>

using namespace std;

class Solution{
    private:
        bool is_enough(vector<int>& nums, int k, int sum){
            int split_num = 0;
            int cur_sum = 0;
            for(int i=0;i<nums.size();){
                if(nums[i] > sum){
                    return false;
                }
                // 现在要判断每一个数能不能加进来
                if(cur_sum + nums[i] > sum){
                    // 大了，加不进来,就要重置cur_sum
                    split_num += 1;
                    cur_sum = 0;
                }else{
                    cur_sum += nums[i++];
                    // 最后一组要特殊处理
                    if(i == nums.size() - 1)
                        split_num++;
                }
            }
            // 比较当前分组是否比要求组数少
            return split_num <= k;
        }
    public:
        int splitArray(vector<int>& nums, int k){
            int ans = INT_MAX;
            // 确定一个子数组和的上届
            int max_sum = 0;
            for(auto& x : nums){
                max_sum += x;
            }
            // 子数组和的范围为0..max_sum
            for(int l=0, r=max_sum;l<=r;){
                int mid = ((r - l) >> 1) + l;
                if(is_enough(nums, k, mid)){
                    // 如果当前的最大子数组和是满足的，可以进一步缩小，以探索出最小的子数组和
                    r = mid - 1;
                    ans = min(ans, mid);
                }else{
                    l = mid + 1;
                }
            }
            return ans;
        }
};

int main(int argc, char* argv[])
{
    vector<int> nums;
    int k;

    // 接收参数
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
            cerr<<"Parameter "<<arg<<" is not an integer!"<<endl;
            return 1;
        }

        if(cur_flag == "-n"){   
            k = num;
        }else if(cur_flag == "-a"){
            nums.push_back(num);
        }
    }

    Solution sl;
    cout<<sl.splitArray(nums, k);

    return 0;
}