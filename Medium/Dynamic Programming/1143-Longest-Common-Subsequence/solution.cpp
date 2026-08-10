#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1,string text2){
        int n=text2.size();
        vector<int> dp(n+1);
        for(char a:text1){
            vector<int> ndp(n+1);
            for(int j=1;j<=n;++j)
                ndp[j]=(a==text2[j-1]) ? dp[j-1]+1 : max(dp[j],ndp[j-1]);
            dp.swap(ndp);
        }
        return dp[n];
    }
};
