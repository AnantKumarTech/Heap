#include <iostream>
#include <queue>
#include <vector>
using namespace std;
typedef pair<int, int> pi;
int lastStoneWeight(vector<int> &stones)
{
    priority_queue<int> pq;
    for(int i=0;i<stones.size();i++){
        pq.push(stones[i]);
    }
    while(pq.size()>1){
        int a=pq.top();
        pq.pop();
        int b = pq.top();
        pq.pop();
        if(a!=b){
        int d=abs(a-b);
        pq.push(d);
        }
    }
    if(pq.size()==0){
        return 0;
    }
    return pq.top();
}
int main()
{
    vector<int> stones = {2, 7, 4, 1, 8, 1};
    cout << lastStoneWeight(stones);
}