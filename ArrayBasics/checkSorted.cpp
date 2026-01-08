// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
#include <vector>

void check(vector<int> &nums, int n)
{
    bool sorted = true;
  for(int i = 1 ;i< n ;i++)
  {
    if(nums[i] <  nums[i-1])
    {
      cout<<"false";
      break;
    }
    
  }
  if(sorted) cout<<"true";
  
}

int main() {
  
vector<int>nums =  {1,5,3,4,5,6,7,8};
int n = nums.size();

check(nums,n);


    return 0;
}