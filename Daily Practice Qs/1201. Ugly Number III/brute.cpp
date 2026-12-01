#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        vector<int> ans;
        int i = 1;

        while(ans.size() < n) {
            if(i % a == 0 || i % b == 0 || i % c == 0) {
                ans.push_back(i);
            }
            i++;
        }

        return ans[n-1];
    }
};