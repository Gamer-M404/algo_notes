#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<pair<int, int>> lines;
    // 把end装到优先级队列中
    auto cmp = [](auto & a, auto & b) {
        return a.second > b.second;
    };

    priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> pq(cmp);
    while (N--) {
        int start, end;
        cin >> start >> end;
        lines.emplace_back(start, end);
    }
    // 按start排序
    sort(lines.begin(), lines.end(), [](auto & a, auto & b) {
        return a.first < b.first;
    });

    int res = 0;
    // 一条一条地添加线段，看能res增到多大
    for(auto line : lines){
        while (!pq.empty() && pq.top().second <= line.first) {
            pq.pop();
        }   
        // 再插入当前线段
        pq.push(line);
        res = res < pq.size()? pq.size() : res;
    }

    cout<<res;
    return 0;

}
