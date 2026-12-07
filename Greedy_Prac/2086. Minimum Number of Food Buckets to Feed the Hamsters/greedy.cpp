#include<bits/stdc++.h> 
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;
        for(int i=0; i<n; i++){
            if(hamsters[i] == 'H'){
                if(i+1 < n && hamsters[i+1] == '.'){
                    ans++;
                    i += 2;
                } else if(i-1 >= 0 && hamsters[i-1] == '.'){
                    ans++;
                } else {
                    return -1;
                }
            }
        }
        return ans;
    }
};

int main() {
    Solution solution;
    string hamsters = "H..H";
    int result = solution.minimumBuckets(hamsters);
    cout << "Minimum number of food buckets: " << result << endl;
    return 0;
}