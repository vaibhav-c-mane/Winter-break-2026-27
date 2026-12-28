#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 20, 20, 20, 30, 40};

    auto lo = lower_bound(v.begin(), v.end(), 20);
    auto hi = upper_bound(v.begin(), v.end(), 20);

    cout << (lo - v.begin()) << "\n";   // 1   <- subtract begin() to get an INDEX
    cout << (hi - v.begin()) << "\n";   // 4
    cout << (hi - lo) << "\n";          // 3   <- how many 20s there are  
    
    // checking wheather exists
    auto it = lower_bound(v.begin(), v.end(), 25);
    if (it != v.end() && *it == 25)
        cout << "found at index " << (it - v.begin());
    else
        cout << "not present\n";        // this runs; it points at 30 (index 4)

    // When the value is missing, both functions return the same position
    cout<<lower_bound(v.begin(), v.end(), 25) - v.begin()<<endl;  // 4
    cout<<upper_bound(v.begin(), v.end(), 25) - v.begin()<<endl;  // 4  (same)
    cout<<lower_bound(v.begin(), v.end(), 50) - v.begin()<<endl;  // 6  == v.size(), i.e. end()
    cout<<lower_bound(v.begin(), v.end(), 5)  - v.begin()<<endl;  // 0


}