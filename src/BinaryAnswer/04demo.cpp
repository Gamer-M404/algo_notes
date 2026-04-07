// 找出第 K 小的数对距离
#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

class Solution{
    private:
        bool is_gt_k_pairs(vector<int>& nums, int k, int cur_diff){
            // 用滑窗算对数
            int ans = 0;
            for(int l=0,r=0;r<nums.size();){
                // 如果两者之差小于当前值，让ans加上滑窗的长度,同时窗口右扩
                if(nums[r] - nums[l] <= cur_diff || r == l){
                    ans += (r - l);
                    r++;
                }else{
                    // 如果距离超了，就应该让窗口左缩
                    l++;
                }
            }
            return ans >= k;
        }
    public:
        int smallestDistancePair(vector<int>& nums, int k){
            // 先对数组排个序
            sort(nums.begin(), nums.end());
            // 确定任意两数之差的范围[0..max-min]
            int max_diff = nums[nums.size()-1] - nums[0];
            int ans = 0;
            for(int l=0, r=max_diff;l<=r;){
                int mid = l + ((r - l) >> 1);
                if(is_gt_k_pairs(nums, k, mid)){
                    // 如果够大了，我们就记录答案，同时向左压缩范围
                    ans = mid;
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
    vector<int> nums;
    int k;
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
            k = num;
        }else if(cur_flag == "-a"){
            nums.push_back(num);
        }
    }
    Solution sl;
    cout<<sl.smallestDistancePair(nums, k);
    return 0;
}