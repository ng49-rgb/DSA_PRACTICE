#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string resultingString(string s) {
        string result = "";
        stack<char> st;
        for(int i = 0; i < s.size(); i++) {
            if(!st.empty()){
                int a = st.top()-'a';
                int b = s[i]-'a';
                if(abs(a-b) == 1 || abs(a-b) == 25){
                    st.pop();
                    continue;
                } 
            }
            st.push(s[i]);
        }
        while(!st.empty()){
            result += st.top();
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};

int main() {
    Solution sol;
    string s = "zadb";
    cout << sol.resultingString(s) << endl; 
    return 0;
}