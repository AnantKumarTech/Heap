#include <iostream>
#include <vector>
using namespace std;

class heap
{
    int length;
    vector<int> v;

public:
    heap()
    {
        length = 1;
        v.push_back(0);
    }
    void push(int x)
    {
        v.push_back(x);

        int i = v.size() - 1;

        while (i > 1)
        {
            int parent = i / 2;

            if (v[parent] < v[i])
            {
                swap(v[parent], v[i]);
                i = parent;
            }
            else
            {
                break;
            }
        }

        length++;
    }
    // void pop()
    // {
    //     if (length == 1)
    //     {
    //         return;
    //     }
    //     length--;
    //     int ans=v[2];
    //     for (int i = 1; i < v.size(); i++)
    //     {   
    //        v[i]=ans;
    //        ans=v[i+1];
           
    //     }
        
    // }
    int top()
    {
        if (length == 1)
        {
            return -1;
        }
        return v[1];
    }
};
int main()
{
    heap pq;

    pq.push(6);
    pq.push(8);
    pq.push(7);
    pq.push(10);
    pq.push(9);
    pq.push(0);
    pq.push(15);
    pq.push(2);
    pq.push(-5);
    pq.push(20);

    cout << "Top: " << pq.top() << endl;

    return 0;
}