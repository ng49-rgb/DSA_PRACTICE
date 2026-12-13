#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for (int i = 1; i < n; i += 2) {
            s[i] = s[i - 1] + (s[i] - '0'); // (s[i] - '0') converts a numeric character (like '5') into its actual integer value (5)
        }
        return s;
    }
};

/*note : **whenever you do any math with a `char` (like `+`, `-`, `*`, or `/`), 
the compiler automatically uses its ASCII value.** */