#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    for(int x: nums){
        cout<<x<<" ";
    }
    cout<<endl;

//     int[] nums = [...]; // Input array
// int[] expectedNums = [...]; // The expected answer with correct length

// int k = removeDuplicates(nums); // Calls your implementation

// assert k == expectedNums.length;
// for (int i = 0; i < k; i++) {
//     assert nums[i] == expectedNums[i];
// }

// If all assertions pass, then your solution will be accepted


    int k = 1; // used for tracking the unique element in nums
    for(int i=1; i<nums.size(); i++){
        if(nums[i]!=nums[i-1]){
            nums[k] = nums[i]; // overwrite the unique element using k
            k++;
        }
    }

    for(int x: nums){
        cout<<x<<" ";
    }

    return 0;
}