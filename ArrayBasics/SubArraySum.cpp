// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
#include <vector>


int main() {
    
  vector<int> nums ={2,7,11,15};
  int n = nums.size();
  int target  =  18;
   vector<int> ans;
  
  int i = 0;
  int j = n-1;
  
  
  while(i<j)
  {
      int sum = nums[i]+nums[j];
      
       if (sum > target )
      {
          j--;
      }
      else if(sum < target )
      {
          i++;
      }
      else
      {
          ans.push_back(nums[i]);
          ans.push_back(nums[j]);
          break;
      }
  }
  
  for(auto it  : ans)
  {
      cout<<it<<" ";
  }

    return 0;
}