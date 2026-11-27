#include <iostream>
#include <queue>
#include <vector>
using namespace std;
void nearlySorted(vector<int> &arr, int k)
{
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i < k; i++)
    {
        pq.push(arr[i]);
    }
    int i=0;
    for ( i = k; i < arr.size(); i++)
    {
        pq.push(arr[i]);
        int top = pq.top();
     
        pq.pop();
        arr[i - k] = top;
    }
    while(pq.size()>0){
        
        int top = pq.top();
        arr[i-k]=top;
        pq.pop();
        i++;
    }
}
int main()
{
    int k = 2;
    vector<int> arr = { 2, 3, 1, 4 };

    nearlySorted(arr,k);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
}