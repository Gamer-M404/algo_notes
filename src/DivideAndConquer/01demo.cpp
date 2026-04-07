// 最大子数组的和
#include<iostream>
#include<vector>
#include<string>
#include<climits>

using namespace std;

class Solution{
    private:
        // 计算l..r上的子数组最大和
        int maxArraySum(vector<int>& nums, int l, int r){
            if(l == r)
                return nums[l];
            int mid = ((r - l) >> 1) + l;
            int left_max = maxArraySum(nums, l, mid);
            int right_max = maxArraySum(nums, mid + 1, r);
            int crossing_max = maxCrossingSubArray(nums, l, mid, r);
            return max(crossing_max, max(left_max, right_max));
        }

        int maxCrossingSubArray(vector<int>& nums, int l, int mid, int r){
            int left_sum = INT_MIN;
            int right_sum = INT_MIN;
            for(int i=mid, sum=0;i>=l;i--){
                sum += nums[i];
                left_sum = max(left_sum, sum);
            }
            for(int j=mid+1, sum=0;j<=r;j++){
                sum += nums[j];
                right_sum = max(right_sum, sum);
            }
            return left_sum + right_sum;
        }
    public:
        int maxSubArray(vector<int>& nums){
            return maxArraySum(nums, 0, nums.size()-1);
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
            cerr<<"parameter "<<arg<<" is not an integer!"<<endl;
        }
        nums.push_back(num);
    }

    Solution sl;
    cout<<sl.maxSubArray(nums);
    return 0;
}