#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {5, 2, 9, 1, 7};

    sort(v.begin(), v.end());
    // v is now {1, 2, 5, 7, 9}

    sort(v.begin(), v.end(), greater<int>());
    // v is now {9, 7, 5, 2, 1}   <- descending

    for (int x : v) cout << x << " ";

    // sorting with own rule
    struct Student { string name; int marks; };

    vector<Student> s = {{"Asha", 80}, {"Ravi", 95}, {"Kiran", 80}};

    // sort by marks, highest first
    sort(s.begin(), s.end(), [](const Student& a, const Student& b) {
        return a.marks > b.marks;     // "a comes first if a has more marks"
    });

    // sorting for pairs
    vector<pair<int,string>> p = {{3,"c"}, {1,"b"}, {1,"a"}};
    sort(p.begin(), p.end());
    // {1,"a"}, {1,"b"}, {3,"c"}
}