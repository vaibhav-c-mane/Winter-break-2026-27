#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

int main() {
    unordered_set<string> banned = {"spam", "scam"};

    banned.insert("phish");
    if (banned.count("spam")) cout << "blocked\n";
    banned.erase("scam");

    for (const string &w : banned) cout << w << " ";   // random order
    cout << "\n";

    // --- Detect a duplicate in one pass ---
    vector<int> v = {1, 2, 3, 2, 5};
    unordered_set<int> seen;
    for (int x : v) {
        if (seen.count(x)) { cout << "duplicate: " << x << "\n"; break; }
        seen.insert(x);
    }

    // insert() also tells you whether it was new:
    // auto [it, inserted] = seen.insert(42);
    // if (!inserted) cout << "was already there\n";
}
