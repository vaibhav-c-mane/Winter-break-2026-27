#include <iostream>
using namespace std;

int add(int a, int b){
    return a+b;
}

int main(){
    int total = add(3,4);
    cout<<total;
    return 0;
}