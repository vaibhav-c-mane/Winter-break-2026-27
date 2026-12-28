#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {1, 2, 3, 4, 5};
    reverse(v.begin(), v.end());
    // {5, 4, 3, 2, 1}

    string s = "hello";
    reverse(s.begin(), s.end());
    // "olleh"

    // reverse only part of it
    vector<int> w = {1, 2, 3, 4, 5};
    reverse(w.begin(), w.begin() + 3);
    // {3, 2, 1, 4, 5}
}