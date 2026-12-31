#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main(){
    // primparily use for hashing(hash table) and fast key-value lookup where order doesnot matter
    unordered_map<string, int> age; // string is key and int is value 
    unordered_map<int, int> freq = { // initalize an unordered map 
        {3, 1},
        {2, 4},
        {1, 1}
    }
    age["ana"] = 30;
    age["bob"] = 25;
    age["ana"]++; // 31

    if (age.count("bob")) cout << age["bob"] << "\n";
    age.erase("bob");

    // for (auto &[name, a] : age){     // order is UNPREDICTABLE
    //     cout << name << " " << a << "\n";
    // }

    for(auto &n : age){
        cout<< n.first <<"," << n.second<<" ";
    }

    // two sum problem - easy problem O(n)
    // vector<int> nums = {2, 7, 11, 15};
    // int target = 9;
    // unordered_map<int, int> seen; // value -> index
    // for(int i=0; i<nums.size(); i++){
    //     int need = target - nums[i];
    //     if(seen.count(need)){
    //         cout<< "indicies: "<< seen[need] << ", "<< i <<endl;
    //         break;
    //     }
    //     seen[nums[i]] = i;
    // }
    cout<<endl;
}