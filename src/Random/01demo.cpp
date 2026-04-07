// 随机快速排序
#include<iostream>
#include<vector>
#include<string>
#include<cstdlib>
#include<ctime>


using namespace std;

class Solution{
    private:
        void quicksort(vector<int>& nums, int l, int r){
            // 递归终止条件
            if(l >= r){
                return ;
            }
            // 随机选出一个哨兵
            int x = rand() % (r - l + 1) + l;
            pair<int, int> pos = partition(nums, nums[x], l, r);
            quicksort(nums, l, pos.first);
            quicksort(nums, pos.second, r);
            return ;
        }
        pair<int, int> partition(vector<int>& nums, int x, int l, int r){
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
            return pair<int, int>(la -1 , ra + 1);
        }
        void swap(vector<int>& nums, int a, int b){
            int tmp = nums[a];
            nums[a] = nums[b];
            nums[b] = tmp;
        }
    public:
        vector<int> sortArray(vector<int>& nums){
            quicksort(nums, 0, nums.size()-1);
            return nums;
    }
};

int main(int argc, char* argv[])
{
    // 设置随机数种子
    srand((unsigned int)time(0));
    vector<int> nums;
    for(int i=1;i<argc;i++){
        int num;
        try{
            num = stoi(argv[i]);
        }catch(...){
            cerr<<"parameter "<<argv[i]<<" is not an integer!"<<endl;
            return 1;
        }
        nums.push_back(num);
    }
    Solution sl;
    sl.sortArray(nums);
    return 0;
}