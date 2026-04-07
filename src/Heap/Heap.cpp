// 堆结构与堆排序
#include<iostream>
#include<vector>
#include<string>

using namespace std;

// 这里实现的是大根堆，小根堆类似
class Heap{
    private:
        vector<int> arr;

        void swap(int i, int j){
            int tmp = arr[i];
            arr[i] = arr[j];
            arr[j] = tmp;
        }
    public:
        // 将i位置的数自底向上调整
        void shiftUp(int i){
            // 当前节点比自己父亲大就交换
            while (arr[i] > arr[(i - 1) / 2]){
                swap(i, (i - 1) / 2);
                i = (i - 1) / 2;
            }
        }

        // 将i位置的数自顶向下调整
        void shiftDown(int i, int size){
            // 算它的左孩子
            int l = 2 * i + 1;
            while(l < size){
                // 看有没有右孩子，同时看最大的孩子是哪个
                int best = l + 1 < size && arr[l + 1] > arr[l] ? l + 1 : l;
                // 看当前调整节点是不是比自己的孩子小
                best = arr[best] > arr[i] ? best : i;
                if(best == i){
                    break;
                }
                swap(best, i);
                i = best * 2 + 1;
            }
        }

        // 输入堆大小进行初始化
        Heap(int n){
            // 让用户自己输入n个数
            int num;
            cout<<"please enter "<<n<<" numbers to initialize the heap"<<endl;
            while(n--){
                cin>>num;
                arr.push_back(num);
            }
        }

        // 输入待排序数组进行初始化
        Heap(vector<int>& nums){
            arr = nums;
        }

        void showInfo(){
            // 打印内部数组
            for(auto & x : arr){
                cout<<x<<" ";
            }
            cout<<endl;
        }

        // 进行堆排序
        void heapSort(){
            // 先将arr依次插入堆中
            for(int i=0;i<arr.size();i++){
                shiftUp(i);
            }
            // 此时已是大根堆，依次把根节点取出来放最后就可以了
            int size = arr.size();
            while(size > 1){
                swap(0, --size);
                shiftDown(0, size);
            }
        }

};

int main()
{
    Heap h(5);
    cout<<"before sort:";
    h.showInfo();
    h.heapSort();
    cout<<"after sort:";
    h.showInfo();
    return 0;
}