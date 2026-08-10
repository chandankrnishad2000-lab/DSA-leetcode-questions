#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mx=nums[0], mn=nums[0], ans=nums[0];
        for(int i=1;i<(int)nums.size();++i){
            int x=nums[i];
            if(x<0) swap(mx,mn);
            mx=max(x,mx*x);
            mn=min(x,mn*x);
            ans=max(ans,mx);
        }
        return ans;
    }
};
