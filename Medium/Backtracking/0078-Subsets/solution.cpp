#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums){
        vector<vector<int>> ans;
        vector<int> cur;
        function<void(int)> bt=[&](int i){
            if(i==(int)nums.size()){ ans.push_back(cur); return; }
            bt(i+1);
            cur.push_back(nums[i]);
            bt(i+1);
            cur.pop_back();
        };
        bt(0); return ans;
    }
};
