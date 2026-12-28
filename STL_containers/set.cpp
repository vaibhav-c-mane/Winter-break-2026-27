#include <iostream>
#include <set>
using namespace std;

int main(){
    set<int> s = {5, 1, 3, 1, 5};    // duplicates dropped -> {1, 3, 5}

    s.insert(4);                      // {1, 3, 4, 5}
    s.insert(4);                      // ignored, already there
    s.erase(3);

    cout << s.count(5) << "\n";       // 1 (present) or 0 (absent)
    if (s.find(99) == s.end()) cout << "99 not here\n";

    cout << *s.begin()  << "\n";      // 1  -> smallest  (* to read the value)
    cout << *s.rbegin() << "\n";      // 5  -> largest

    for (int x : s) cout << x << " "; // always ascending: 1 4 5
    cout << "\n";

    // --- binary search on a sorted set ---
    auto it = s.lower_bound(2);       // first element >= 2  -> 4
    if (it != s.end()) cout << *it << "\n";
    auto it2 = s.upper_bound(4);      // first element > 4   -> 5

    cout << s.size() << "\n";
    s.clear();




    return 0;
}