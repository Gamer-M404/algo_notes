// 数组中的第 K 个最大元素
#include<iostream>
#include<vector>
#include<string>
#include<cstdlib>
#include<ctime>

using namespace std;

class Solution{
    private:
        // 荷兰国旗问题，划分数组
        pair<int, int> partition(vector<int>& nums, int l, int r, int x){
            int la = l, ra = r;
            int i = l;
            while(i <= ra){
                if(nums[i] == x){
                    i++;
                }else if(nums[i] < x){
                    swap(nums, i++, la++);
                }else{
                    swap(nums, i, ra--);
                }
            }
            return pair<int, int>(la, ra);
        }
        void swap(vector<int>& nums, int a, int b){
            int tmp = nums[a];
            nums[a] = nums[b];
            nums[b] = tmp;
        }
    public:
        int findKthLargest(vector<int>& nums, int k) {
            // 个人喜欢把第k大变成第n-k小
            k = nums.size() - k;
            int ans = 0;
            for(int l=0,r=nums.size()-1;l<=r;){
                // 随机选择
                int x = nums[rand() % (r - l + 1) + l];
                pair<int, int> pos = partition(nums, l, r, x);
                // 如果落在la..ra范围左侧
                if(k < pos.first){
                    // 那就去左侧再找
                    r = pos.first - 1;
                }else if(k > pos.second){
                    // 落到右侧就到右侧去找
                    l = pos.second + 1;
                }else{
                    // 命中了
                    ans = nums[k];
                    break;
                }
            }
            return ans;
    }
};

int main(int argc, char* argv[])
{
    // 设置随机数种子
    srand((unsigned int)time(0));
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
    cout<<sl.findKthLargest(nums, k);
    return 0;
}