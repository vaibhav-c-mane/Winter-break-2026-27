#include <iostream>
#include <utility>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    pair<string, int> p = {"one", 1};
    pair<string, int> q = make_pair("second", 2);

    cout << p.first << " " << p.second << endl;
    p.second = 3;

    // auto [word, number] = q; // much nicher to read 
    // cout<< word<< " "<< number<<endl;

    // --- a vector of pairs: very common ---
    vector<pair<int, int>> points;
    points.push_back({3, 4});
    points.push_back({1, 9});
    points.push_back({3, 1});

    // sorting compares .first, and uses .second to break ties
    sort(points.begin(), points.end());
    for(auto &p : points){
        cout<< "(" << p.first << "," << p.second << ") ";
    }
    cout<<endl;

    pair<int, pair<int, int>> triple = {1, {2,3}};
    cout<<triple.second.first<<endl;

    // Sort scores but remember who got them
    vector<pair<int, string>> scores = {{90, "Ana"}, {75, "Bob"}, {90, "Cal"}};
    sort(scores.rbegin(), scores.rend());   // highest first
    return 0;
}