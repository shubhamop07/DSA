#include <iostream>
#include <vector>
using namespace std;

void BubbleSort(vector<int> &nums , int n )
{
  for(int i = 0 ;i< n ;i++)
  {
    for(int j = 0 ;j< n ;j++)
    {
      int first = j;
      int second = j+1;

      if(nums[first] > nums[second])
      {
        swap(nums[first], nums[second]);
      }
    }
  }
}


int main ()
{
   vector<int> nums = {13, 46, 24, 52, 29, 9};
    int n = nums.size();

    BubbleSort(nums,n);
}