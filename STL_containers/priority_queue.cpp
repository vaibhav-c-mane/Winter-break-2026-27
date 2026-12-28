#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    // --- MAX-heap (default): biggest on top ---
    priority_queue<int> pq;
    pq.push(3);
    pq.push(10);
    pq.push(5);

    cout << pq.top() << "\n";   // 10  -> the largest, always
    pq.pop();                   // removes 10
    cout << pq.top() << "\n";   // 5
    cout << pq.size() << "\n";  // 2

    // --- MIN-heap: smallest on top (memorize this line) ---
    priority_queue<int, vector<int>, greater<int>> minpq;
    minpq.push(3); minpq.push(10); minpq.push(5);
    cout << minpq.top() << "\n";   // 3

    // --- with pairs: compares .first, then .second ---
    priority_queue<pair<int, string>> tasks;
    tasks.push({2, "laundry"});
    tasks.push({9, "fire!"});
    tasks.push({5, "email"});
    cout << tasks.top().second << "\n";   // fire!

    // --- build from a vector in O(n), faster than n pushes ---
    vector<int> v = {4, 1, 7, 3};
    priority_queue<int> fast(v.begin(), v.end());
    cout << fast.top() << "\n";   // 7

    // --- drain it ---
    while (!pq.empty()) { cout << pq.top() << " "; pq.pop(); }
    cout << "\n";                  // 5 3  (descending)
}
