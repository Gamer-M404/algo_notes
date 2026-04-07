// 翻转对
#include<iostream>
#include<vector>
#include<string>

using namespace std;

class Solution{
    private:
        int countPairs(vector<int>& nums, int l, int r){
            // 递归终止条件
            if(l == r){
                return 0;
            }
            int mid = l + ((r - l) >> 1);
            int left_ans = countPairs(nums, l, mid);
            int right_ans = countPairs(nums, mid+1, r);
            int cross_ans = merge(nums, l, mid, r);
            return (left_ans + right_ans + cross_ans);
        }
        int merge(vector<int>& nums, int l, int mid, int r){
            int ans = 0;
            // 统计翻转对数目
            for(int i=l,j=mid+1;i<=mid;i++){
                while(j <= r && (long long)nums[i] > (long long)2 * nums[j]){
                    ans += (mid - i + 1);
                    j++;
                }
            }

            // 归并排序的部分
            vector<int> left(mid + 1 - l);
            vector<int> right(r - mid);
            for(int k=l;k<=mid;k++){
                left[k-l] = nums[k];
            }
            for(int k=mid+1;k<=r;k++){
                right[k - mid -1] = nums[k];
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
            while (i < left.size()){
                nums[index++] = left[i++];
            }
            while (j < right.size()){
                nums[index++] = right[j++];
            }
            

            return ans;
        }
    public:
        int reversePairs(vector<int>& nums) {
            return countPairs(nums, 0, nums.size()-1);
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
    cout<<sl.reversePairs(nums)<<endl;
    return 0;
}