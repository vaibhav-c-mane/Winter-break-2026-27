#include <iostream>
#include <string>
#include <vector>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    if(strs.empty()) return "";
        //vertical scanning

    for(int i=0; i<strs[0].size(); i++){
        char ch = strs[0][i];
        // str[j] ends or it disagree upto cloumns
        for(int j =1; j<strs.size(); j++){
            if(i>= strs[j].size() || ch != strs[j][i]){
                return strs[0].substr(0, i);
            }
        }
    }

    return strs[0];
}

int main() {
    vector<string> strs = {"flower", "flow", "flight"};
    // output: "fl"

    cout<<longestCommonPrefix(strs)<<endl;


    vector<string> strs2 = {"dog", "racecar", "car"};
    cout<<longestCommonPrefix(strs2)<<endl;
    return 0;
}