#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    int left = 0, right = nums.size()-1;

    while(right>left){
        int sum = nums[left] + nums[right];
        if(sum == target){
            cout<<"find at indicies: "<< left<<", "<<right;
            break;
        }else if(sum > target){
            right--;
        }else{
            left++;
        }
    }

    return 0;
}