#include <iostream>
#include <queue>
#include <vector>
using namespace std;
typedef pair<int, int> pi;

int main()
{
    vector<int> arr = {2, 7, 4, 1, 8, 1};
    int k = 3;

    priority_queue<int,vector<int>,greater<int>> pq;
    for (int i = 0; i < arr.size(); i++)
    {
        pq.push(arr[i]);
        if (pq.size() > k)
        {
            pq.pop();
        }
    }
    cout << pq.top();
}