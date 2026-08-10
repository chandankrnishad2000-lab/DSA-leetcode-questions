#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n){
        vector<string> ans; string cur;
        function<void(int,int)> bt=[&](int open,int close){
            if((int)cur.size()==2*n){ ans.push_back(cur); return; }
            if(open<n){ cur.push_back('('); bt(open+1,close); cur.pop_back(); }
            if(close<open){ cur.push_back(')'); bt(open,close+1); cur.pop_back(); }
        };
        bt(0,0); return ans;
    }
};
