#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> d = {2, 3};

    d.push_front(1);     // 1 2 3   <- vector CANNOT do this fast
    d.push_back(4);      // 1 2 3 4
    d.pop_front();       // 2 3 4
    d.pop_back();        // 2 3

    cout << d[0]      << "\n";   // 2  -> random access works, like a vector
    cout << d.front() << "\n";   // 2
    cout << d.back()  << "\n";   // 3
    cout << d.size()  << "\n";

    for (int x : d) cout << x << " ";
    cout << "\n";
}
