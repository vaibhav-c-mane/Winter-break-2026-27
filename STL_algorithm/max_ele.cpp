#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {5, 2, 9, 1, 7};

    auto it = max_element(v.begin(), v.end());

    cout << *it << "\n";                // 9     <- the * is essential
    cout << (it - v.begin()) << "\n";   // 2     <- its index

    // with a custom rule
    vector<string> words = {"hi", "banana", "cat"};
    auto longest = max_element(words.begin(), words.end(),
        [](const string& a, const string& b) { return a.size() < b.size(); });
    cout << *longest;   // banana
}