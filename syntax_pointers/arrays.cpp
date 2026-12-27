#include <iostream>
using namespace std;

int main(){
    int marks[] = {90, 85, 75, 70, 60};
    marks[0] = 99; // modifying the first element
    for(int n : marks){
        cout<< n <<" ";
    }
    cout<<endl;
    return 0;
}