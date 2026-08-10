#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times,int n,int k){
        vector<vector<pair<int,int>>> g(n+1);
        for(auto &e:times) g[e[0]].push_back({e[1],e[2]});
        const int INF=1e9;
        vector<int> d(n+1,INF); d[k]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        pq.push({0,k});
        while(!pq.empty()){
            auto [dist,u]=pq.top();pq.pop();
            if(dist!=d[u]) continue;
            for(auto [v,w]:g[u]) if(d[v]>dist+w){
                d[v]=dist+w;pq.push({d[v],v});
            }
        }
        int ans=*max_element(d.begin()+1,d.end());
        return ans>=INF ? -1 : ans;
    }
};
