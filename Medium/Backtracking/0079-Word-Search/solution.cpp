#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool exist(vector<vector<char>>& board,string word){
        int m=board.size(),n=board[0].size();
        function<bool(int,int,int)> dfs=[&](int r,int c,int k){
            if(k==(int)word.size()) return true;
            if(r<0||r>=m||c<0||c>=n||board[r][c]!=word[k]) return false;
            char save=board[r][c]; board[r][c]='#';
            bool ok=dfs(r+1,c,k+1)||dfs(r-1,c,k+1)||dfs(r,c+1,k+1)||dfs(r,c-1,k+1);
            board[r][c]=save;
            return ok;
        };
        for(int r=0;r<m;++r) for(int c=0;c<n;++c)
            if(dfs(r,c,0)) return true;
        return false;
    }
};
