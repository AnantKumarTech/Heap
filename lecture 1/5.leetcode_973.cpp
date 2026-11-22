#include <iostream>
#include <queue>
#include <vector>
using namespace std;
typedef pair<int,pair<int,int>> pip;
vector<vector<int>> kClosest(vector<vector<int>> &points, int k)
{
    vector<vector<int>>v;
        priority_queue<pip> pq;
    for(vector<int>point:points){
        int x=point[0];
        int y=point[1];
        int d= x*x+y*y;
        pq.push({d,{x,y}});
        if (pq.size() > k)
        {
            pq.pop();
        }
    }
    while(pq.size()>0){
        pip point =pq.top();
        pq.pop();
        int x = point.second.first;
        int y = point.second.second;

        v.push_back({x,y});
    }
  return v;

}
int main()
{
    vector<vector<int>> points = {{1, 3}, {-2, 2}};
    int k = 1;

    vector<vector<int>> v=kClosest(points, k);
    for (vector<int> point : v)
    {
        cout << "{" << point[0] << "," << point[1]<<"}"<<" ";
    }
}

