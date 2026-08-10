#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size(),n=grid[0].size(),ans=0;
        int dr[4]={1,-1,0,0}, dc[4]={0,0,1,-1};
        for(int r=0;r<m;++r) for(int c=0;c<n;++c) if(grid[r][c]=='1'){
            ++ans;
            queue<pair<int,int>> q; q.push({r,c}); grid[r][c]='0';
            while(!q.empty()){
                auto [x,y]=q.front(); q.pop();
                for(int k=0;k<4;++k){
                    int nx=x+dr[k],ny=y+dc[k];
                    if(nx>=0&&nx<m&&ny>=0&&ny<n&&grid[nx][ny]=='1'){
                        grid[nx][ny]='0'; q.push({nx,ny});
                    }
                }
            }
        }
        return ans;
    }
};
