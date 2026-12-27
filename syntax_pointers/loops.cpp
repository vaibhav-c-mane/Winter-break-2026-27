#include <iostream>
using namespace std;

int main(){

    // when you know the count
    for(int i=0; i<10; i++){
        cout<<i<<" ";
    }
    cout<<endl;
    
    // repeat while a condition holds
    int i = 0;
    while(i<10){
        if(i == 3){
            i++;
            continue; // skip the current iteration
        }
        cout<<i<<" ";
        i++;
    }
    cout<<endl;

    // runs at lest once
    do{
        cout<<i<<" ";
        break; // exit the loop
    }while(i<10);
    cout<<endl;

    // walk through a collection
    int marks[] = {90, 85, 70, 60, 100, 23};
    for(int i : marks){
        cout<< i <<" ";
    }
    cout<<endl;
    return 0;
}
