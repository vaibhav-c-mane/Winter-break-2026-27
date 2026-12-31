#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {0, 1, 2, 2, 3, 0, 4, 2};
    int val = 2;

//     int[] nums = [...]; // Input array
// int val = ...; // Value to remove
// int[] expectedNums = [...]; // The expected answer with correct length.
//                             // It is sorted with no values equaling val.

// int k = removeElement(nums, val); // Calls your implementation

// assert k == expectedNums.length;
// sort(nums, 0, k); // Sort the first k elements of nums
// for (int i = 0; i < actualLength; i++) {
//     assert nums[i] == expectedNums[i];
// }

    int k = 0;
    for(int i=0; i<nums.size(); i++){
        if(nums[i] != val){
            nums[k++] = nums[i];
        }
    }

    for(int x: nums) {
        cout << x << " ";
    }
    cout<<endl<< "k = "<< k ;
    return 0;
}