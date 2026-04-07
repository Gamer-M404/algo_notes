// 计算数组的小和
#include<iostream>
#include<vector>
#include<string>

using namespace std;

class Solution{
    private:
        // 计算l..r范围内的小和
        long long calLesserSum(vector<int>& nums, int l, int r){
            // 递归终止条件
            if(l == r){
                return 0;
            }
            int mid = l + ((r - l) >> 1);
            long long left_ans = calLesserSum(nums, l, mid);
            long long right_ans = calLesserSum(nums, mid+1, r);
            // 计算跨越中间的答案
            long long corssing_ans = merge(nums, l, mid, r);
            return (left_ans + right_ans + corssing_ans);
        }
        long long merge(vector<int>& nums, int l, int mid, int r){
            // 统计结果的部分
            long long ans = 0;
            for(int i=l,j=mid+1,sum=0;j<=r;j++){
                while(i <= mid && nums[i] <= nums[j]){
                    sum += nums[i++];
                }
                ans += (long long)sum;
            }
            // 归并排序的部分
            vector<int> left;
            vector<int> right;
            for(int i=l;i<=mid;i++){
                left.push_back(nums[i]);
            }
            for(int j=mid+1;j<=r;j++){
                right.push_back(nums[j]);
            }
            int i = 0, j = 0;
            int index = l;
            while(i < left.size() && j < right.size()){
                if(left[i] <= right[j]){
                    nums[index++] = left[i++];
                }else{
                    nums[index++] = right[j++];
                }
            }
            while(i < left.size()){
                nums[index++] = left[i++];
            }
            while(j < right.size()){
                nums[index++] = right[j++];
            }
            return ans;
        }
    public:
        long long calArray(vector<int>& nums) {
            return calLesserSum(nums, 0, nums.size()-1);
            
    }
};

int main(int argc, char* argv[])
{
    vector<int> nums;
    for(int i=1;i<argc;i++){
        int num;
        try{
            num = stoi(argv[i]);
        }catch(...){
            cerr<<"paramter "<<argv[i]<<" is not an integer!";
            return 1;
        }
        nums.push_back(num);
    }
    Solution sl;
    cout<<sl.calArray(nums)<<endl;
    return 0;
}