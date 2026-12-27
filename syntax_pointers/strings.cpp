#include <iostream>
#include <string>
using namespace std;

int main(){
    string name = "ravi";
    name+=" kate";
    cout<< name <<" "<<name.length()<< endl;

    string name2;
    getline(cin, name2);
    cout<<name2<<endl;

    // references
    string &name3 = name; // 
    name3 = "Ravi Kate";
    
    cout<<name<<endl;

    // pointer
    int x = 10;
    int *p = &x; 
    *p = 20; // changes x
    cout<<x<<endl;

    // pointer vs refernces
    // Use a reference when there's definitely something there and it never changes target — that covers maybe 90% of beginner needs. 
    // Use a pointer when it might be empty (nullptr), might change what it points to, or when you're allocating memory yourself.
    return 0;
}