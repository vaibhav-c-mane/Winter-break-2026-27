#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<string> line;

    line.push("Ana");       // joins the back
    line.push("Bob");
    line.push("Cal");       // front [Ana, Bob, Cal] back

    cout << line.front() << "\n";  // Ana  -> who's next
    cout << line.back()  << "\n";  // Cal  -> who just joined
    line.pop();                    // Ana is served and leaves
    cout << line.front() << "\n";  // Bob
    cout << line.size()  << "\n";  // 2

    while (!line.empty()) {
        cout << line.front() << " ";
        line.pop();
    }
    cout << "\n";                  // Bob Cal
}
