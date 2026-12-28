#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(){
    map<string, int> stock;

    // insertion
    stock["apple"] = 5;
    stock["banana"] = 3;
    stock.insert({"cherry", 10});
    stock["apple"] += 2;    

    // counting with map
    map<string, int> freq;
    string words[] = {"cat", "dog", "cat", "bird", "cat"};
    for(string w : words){
        freq[w]++; // // missing keys start at 0 automatically
    }

    for(auto &m : freq){
        cout<< m.first<< ", "<< m.second<<endl;
    }
    cout<<endl;

    // lookup safely
    if(stock.count("apple")){ // 1 if present, -1 if not
        cout<<"apples: "<<stock["apple"] << endl;
    }

    auto it = stock.find("mango");               // returns iterator
    if (it == stock.end()) {
        cout << "no mango\n";
    }else{ 
        cout << it->first << " " << it->second << "\n";
    }
    // removing
    stock.erase("banana");
    cout<<endl;

    // looping 
    // for (auto &[item, qty] : stock)              // C++17
    //     cout << item << ": " << qty << "\n";

    for(auto &m : stock){
        cout<< m.first<< ", "<< m.second<<endl;
    }

    for (auto it = stock.begin(); it != stock.end(); ++it) // older style
        cout << it->first << " = " << it->second << "\n";

    cout << stock.size() << "\n";
    cout<<endl;

    // range - queries (becuase it is sorted)
    map<int, string> events;
    events[10] = "start";
    events[25] = "middile";
    events[40] = "end";

    auto lo = events.lower_bound(20); // return iterator(pointer) pointing towards the element, not the element
    cout<< lo->first <<endl; // therefore the .first gives compilation error


    return 0;
}