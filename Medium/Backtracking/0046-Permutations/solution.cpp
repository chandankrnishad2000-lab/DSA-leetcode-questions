#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums){
        vector<vector<int>> ans;
        function<void(int)> bt=[&](int idx){
            if(idx==(int)nums.size()){ ans.push_back(nums); return; }
            for(int i=idx;i<(int)nums.size();++i){
                swap(nums[idx],nums[i]);
                bt(idx+1);
                swap(nums[idx],nums[i]);
            }
        };
        bt(0); return ans;
    }
};
