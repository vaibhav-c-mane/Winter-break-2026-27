#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    vector<int> v = {5, 2, 9, 1, 7};

    int sum = accumulate(v.begin(), v.end(), 0);   // 24
    cout<<sum<<endl;

    return 0;
}   