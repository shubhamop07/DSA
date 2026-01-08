// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
#include <vector>
#include <set>

void check (vector<int> &a ,vector<int> &b ,int n ,int m )
{
    int i  =0;
    int j = 0;
    vector<int> UnionArr;

    
   while(i<n && j<m)
{
    if(a[i] <= b[j]) 
    {
        if(UnionArr.size()==0 || UnionArr.back() != a[i])
        {
          UnionArr.push_back(a[i]);
        }
        i++;
    }
    else 
    {
      if(UnionArr.size()==0 || UnionArr.back() != b[j])
        {
          UnionArr.push_back(b[j]);
        }
        j++; 
    }
}

while(i<n)
{
   if(UnionArr.size()==0 || UnionArr.back() != a[i])
            {
              UnionArr.push_back(a[i]);
              i++;
            }
}
while (j<m) {
  if(UnionArr.size()==0 || UnionArr.back() != b[j])
            {
              UnionArr.push_back(b[j]);
              j++;

}

}
for(auto it : UnionArr)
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
    

    return 0;
}

