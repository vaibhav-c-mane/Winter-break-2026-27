#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<int> st;

    st.push(1);
    st.push(2);
    st.push(3);          // bottom [1, 2, 3] top

    cout << st.top() << "\n";   // 3  -> look at the top, don't remove
    st.pop();                   // remove the top (returns NOTHING)
    cout << st.top() << "\n";   // 2
    cout << st.size() << "\n";  // 2

    while (!st.empty()) {       // the only way to "loop": drain it
        cout << st.top() << " ";
        st.pop();
    }
    cout << "\n";               // 2 1
}
