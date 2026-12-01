#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int cnt = 0;
        int i = 1;

        while(true) {
            if(i % a == 0 || i % b == 0 || i % c == 0) {
                cnt++;
            }

            if(cnt == n) return i;

            i++;
        }

        return -1;
    }
};