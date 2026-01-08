#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int> &nums, int n) {
    for(int i = 0; i < n-1; i++) {   // fixed loop condition
        int mini = i; 
        for(int j = i+1; j < n; j++) {  // inner loop starts from i+1
            if(nums[mini] > nums[j]) {  // ascending condition
                mini = j;
            }
        }
        swap(nums[mini], nums[i]);
    }
    
    for(int j = 0; j < n; j++) {
        cout << nums[j] << " ";
    }
}

int main() {
    vector<int> nums = {13, 46, 24, 52, 29, 9};
    int n = nums.size();
    selectionSort(nums, n);
    return 0;
}
