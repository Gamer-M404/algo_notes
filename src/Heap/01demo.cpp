// 合并 K 个升序链表
#include<iostream>
#include<vector>
#include<queue>
#include<string>

using namespace std;

class ListNode{
    public:
        int val;
        ListNode* next;

        // 初始化方法
        ListNode(int val){
            this->val = val;
        }

        ListNode(int val, ListNode* next){
            this->val = val;
            this->next = next;
        }
};

// 定义比较规则，适配小根堆
struct CompareNode{
    bool operator()(ListNode* a, ListNode* b){
     return a->val > b->val;
   }
};

class Solution{
    private:
        // 定义小根堆
        priority_queue<ListNode*, vector<ListNode*>, CompareNode> min_heap;

    public:
        ListNode* mergeKLists(vector<ListNode*>& lists){
            // 依次把链表的头节点加入到小根堆中
            for(int i=0;i<lists.size();i++){
                if(lists[i] != nullptr)
                    min_heap.push(lists[i]);
            }

            if(min_heap.empty()){
                return nullptr;
            }

            // 定义返回链表的头节点和遍历指针
            ListNode* head = min_heap.top();
            min_heap.pop();
            ListNode* cur = head;
            // 把拿出来的头节点的next放回去
            if(cur->next != nullptr){
                min_heap.push(cur->next);
            }

            // 依次取头并放入next
            while(!min_heap.empty()){
                cur->next = min_heap.top();
                cur = cur->next;
                min_heap.pop();
                if(cur->next != nullptr){
                    min_heap.push(cur->next);
                }
            }
            return head;
        }
};

// 通过一个数组创建一条链表
ListNode* createAList(vector<int>& nums){
    if(nums.size() == 0)
        return nullptr;
    
    ListNode* head = new ListNode(nums[0]);
    ListNode* cur = head;
    for(int i=1;i<nums.size();i++){
        cur->next = new ListNode(nums[i]);
        cur = cur->next;
    }
    return head;
}

int main(int argc, char* argv[])
{
    vector<ListNode*> lists;
    // 获取链表的个数
    int k = stoi(argv[1]);
    int index = 2;
    for(int i=0;i<k;i++){
        vector<int> nums(stoi(argv[index++]));
        for(int j=0;j<nums.size();j++){
            nums[j] = stoi(argv[index++]);
        }
        lists.push_back(createAList(nums));
    }
    
    Solution sl;
    ListNode * ans = sl.mergeKLists(lists);
    for(ListNode* p = ans;p != nullptr;p = p->next){
        cout<<p->val<<' ';
    }
    cout<<endl;
    return 0;
}