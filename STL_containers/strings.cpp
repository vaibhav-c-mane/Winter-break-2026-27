#include <iostream>
#include <string>
using namespace std;

int main(){
    string s = "hello";
    string s1(3, 'x'); // xxx

    s += " World"; // "hello World"
    s.push_back('!'); // "hello World!"
    string u = s + " again"; // concatenation

    // reading 
    cout << s.size() << endl; // 12
    cout << s[0] << endl; // h
    cout << s.back() << endl; // !
    cout << s.substr(0, 5) << endl; // "hello" (start, length)
    cout << s.substr(6) << endl; // "world" (from 6 to end)

    // editing
    s.erase(5,1); // remove 1 char at index 5
    s.insert(5, "-"); // insert - at index 5
    s.replace(0, 5, "HELLO"); // replace 5 char from index 0

    for(char ch : s){
        if(isalpha(ch)){
            cout << (char)toupper(ch)<< " ";
        }
    }
    cout<<endl;

    // reading input
    string word, line;
    cin>>word; // one word, stop at space
    cout<<word;

    getline(cin, line); // whole line including spaces
    cout<<line;
    return 0;
}