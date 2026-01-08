// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std ;
#include <vector>
#include <climits>
#include <algorithm>

void SecSmall(vector<int> &nums , int n )
{
    int Smallest =  nums[0];
    int SecSmallest =INT_MAX;
    
    for(int i = 1; i<n ;i++)
    {
        if(nums[i]<Smallest)
        {
            SecSmallest = Smallest;
            Smallest = nums[i];
        }
        
       else if(nums[i]>Smallest && nums[i]<SecSmallest)
        {
            SecSmallest = nums[i];
        }
    }
    cout<<SecSmallest;
}

void SecMax(vector<int> &nums , int n )
{
    int Largest  = nums[0];
    int SecLargest = -1;
    
    for(int i = 1;i<n ;i++)
    {
        if(nums[i]> Largest)
        {
            SecLargest  = Largest ;
            Largest  = nums[i];
            
        }
        
        else if(nums[i]<Largest && nums[i]>SecLargest)
        {
            SecLargest = nums[i];
        }
        
    }
    cout<<SecLargest ;
}



int main() {
        
        vector<int> nums = {1,2,3,4,5,6,7,8,9,10};
        int n = nums.size();
        
        SecMax(nums,n);
        SecSmall(nums,n);

    return 0;
}