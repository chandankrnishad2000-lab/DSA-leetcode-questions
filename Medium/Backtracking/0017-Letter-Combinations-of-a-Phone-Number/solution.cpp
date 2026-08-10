#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits){
        if(digits.empty()) return {};
        vector<string> mp={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> ans; string cur;
        function<void(int)> bt=[&](int i){
            if(i==(int)digits.size()){ ans.push_back(cur); return; }
            for(char c:mp[digits[i]-'0']){
                cur.push_back(c); bt(i+1); cur.pop_back();
            }
        };
        bt(0); return ans;
    }
};
