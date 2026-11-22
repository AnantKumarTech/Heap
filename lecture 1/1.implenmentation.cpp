#include <iostream>
#include <queue>
using namespace std;
typedef pair<int,int> pi;
int main()
{
    priority_queue<int>pq;  // maxHeap
    priority_queue<int,vector<int>,greater<int>>pmq;  // minHeap

    pq.push(6);
    cout<<pq.top()<<endl;
    pq.push(8);
    pq.push(7);
    pq.push(10);
    pq.push(9);
    pq.push(0);
    cout << pq.top() << endl;

}