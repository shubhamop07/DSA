// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std ;
#include <vector>
#include <set>

void check (vector<int> &a ,vector<int> &b ,int n ,int m )
{
    set<int> st ;
    
    for(int i = 0;i< n ;i++)
    {
        st.insert(a[i]);
    }
    for(int i = 0;i< m ;i++)
    {
        st.insert(b[i]);
    }
    
    vector<int> final;
    
    for(auto it : st)
    {
        final.push_back(it);
        
    }
    
    
    for(auto it : final )
    {
        cout<<it;
    }
    
}

int main() {
    
    vector<int> a ={1,2,3,4,5};
    vector<int> b ={1,2,3,4,6,7,8};
    
    int n = a.size();
    int m = b.size();
    
    check(a,b,n,m);
    

    
}