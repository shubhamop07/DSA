#include <iostream>
using namespace std;
#include <vector>
#include <set>

using namespace std;


int RemovDuplicate(vector<int> &nums, int n )
{ int j = 0;
  
  for(int i = 1 ;i< n ;i++)
  {
    if(nums[j]!= nums[i])
    {
      j++;
      nums[j] = nums[i];
    }
  }
  return j+1;
}
int main ()
{
  vector<int>nums = {1,1,1,2,3,3,3,4,4,5,5};
  int n = nums.size();

int newLen  = RemovDuplicate(nums,n);
for(int i = 0 ;i< newLen ; i++)

{
  cout<<nums[i];
}

}

