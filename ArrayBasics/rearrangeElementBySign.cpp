// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
#include <vector>

void check(vector<int> &a)
{
    int n = a.size();
    vector<int>pos,neg;
    
    for(int i = 0;i<n ;i++)
    {
        if(a[i]>0)
        {
            pos.push_back(a[i]);
        }
        else
        {
            neg.push_back(a[i]);
        }
    }
    
    if(pos.size()>neg.size())
    {
        for(int i = 0;i<neg.size();i++)
        {
            a[i*2] = pos[i];
            a[i*2+1] = neg[i];
        }
        
        int index = neg.size()*2;
        
        for(int i = neg.size();i<pos.size();i++)
        {
            a[index] = pos[i];
            index++;
        }
    }
    else
    {
         for(int i = 0;i<pos.size();i++)
        {
            a[i*2] = pos[i];
            a[i*2+1] = neg[i];
        }
        
        int index = pos.size()*2;
        
        for(int i = pos.size();i<neg.size();i++)
        {
            a[index] = neg[i];
            index++;
        }
    }
    
    for(auto it : a)
    {
        cout<<it;
    }
    
}


int main() {
        
    vector<int>nums={-1,2,3,4,-3,1};
    check(nums);

    return 0;
}