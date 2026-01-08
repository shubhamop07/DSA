// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
#include <vector>

#include <climits>

void LeftRotate(vector<int> &nums , int n ,int d)
{
  vector<int>temp;
  for(int i = 0;i<d;i++)
  {
    temp.push_back(nums[i]);
  }
    for(int i = d ; i<n ;i++)
    {
      nums[i-d]=nums[i];
    }
for(int i = n-d;i<n ;i++)
{
  nums[i] = temp[i];
}

for(auto it : nums)
{
  cout<<it;
}


}
int main ()
{
int d;
  vector<int>nums ={1,2,3,4,5,6,7};
  int n = nums.size();
  cout<<"enter the value of d ";
  cin>>d;

  LeftRotate(nums,n,d);

}