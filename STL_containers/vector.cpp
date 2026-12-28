#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> v; //empty
    vector<int> v2(5); // 5 elements, all 0
    vector<int> v3(5, 7); // 5 elements, all 7
    vector<int> v4 = {3,1,4,7,2}; // initializer list

    // adding/ removing
    v4.push_back(9); // add to the end | 3 1 4 7 2 9
    v4.pop_back(); // remove last | 3 1 4 7 2

    // reading
    cout<< v4[0] <<endl; // 3 (fast, NO safety check)
    cout<< v4.at(0) <<endl; // 3 (throws an error if out of range)
    cout<< v4.front() <<endl; // 3 first element
    cout<< v4.back() <<endl; // 2 last element
    cout<< v4.size() <<endl; // 5 how many elements
    cout<< v4.empty() <<endl; // 0 (false - it has some elements)

    // looping (3 ways)
    for(int i=0; i<v4.size(); i++){
        cout<< v4[i]<<" ";
    }
    cout<<endl;

    for(int n : v4){ // range-for: read a copy, n = temp copy 
        cout<< n <<" ";
    } 
    cout<<endl;

    for(int &n : v4){ // & = modify in place, no adding or removing 
        n*=2;
    }

    for(int n : v4){
        cout<< n <<" ";
    }
    cout<<endl;

    // useful algorithm 
    sort(v4.begin(), v4.end()); // ascending
    sort(v4.rbegin(), v4.rend()); // descending
    reverse(v4.begin(), v4.end());

    cout<<*max_element(v4.begin(), v4.end())<<endl;

    v4.clear(); // clear everthing
    cout<<endl;

    // 2D Vector(grid, matrices)
    vector<vector<int>> grid(3, vector<int>(4, 0)); // 3 rows x 4 columns, all zero
    grid[1][2] = 7;

    for(const auto &row : grid){ // const -> only read, print | auto automatically deduces the type of vector<int> | & pases each row by refernce
        for(int cell : row){ // iterate through every integer inside the current row, making copy of every element of row
            cout<< cell <<" ";
        }
        cout<<endl;
    }

    // The outer loop passes each row by reference (auto &row) to avoid copying an entire vector<int> on every iteration,
    // while the inner loop copies int because copying a single primitive integer is just as fast as—or faster than—using a reference.
    return 0;
}