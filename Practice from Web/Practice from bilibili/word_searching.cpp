#include <bits/stdc++.h>

using namespace std;
string target;
bool res=false;
vector<char> str;
vector<vector<bool> > vis;
vector<vector<char> > board;

void dfs(int dep, int max_dep, int cur_x, int cur_y)
{
    if(dep==max_dep)
    {
        string str1(str.begin(),str.end());
        if(str1==target)
        {
            res=true;
            
        }
        // cout<<str1<<endl;
        return;
    }

    const int dx[4]={1,-1,0,0};
    const int dy[4]={0,0,1,-1};

    for(int i=0;i<4;++i)
    {
        int newx=cur_x+dx[i];
        int newy=cur_y+dy[i];

        if(newx<0||newy<0||newx>board.size()-1||newy>board[0].size()-1||vis[newx][newy]) continue;
        vis[newx][newy]=true;
        str[dep]=board[cur_x][cur_y];
        dfs(dep+1,max_dep,newx,newy);
        vis[newx][newy]=false;
    }
}

int main()
{
    int m,n;
    cin>>m>>n;
    board.resize(m,vector<char> (n));
    vis.resize(m,vector<bool> (n));
    
    for(int i=0;i<m;++i)
        for(int j=0;j<n;++j)
        {
            cin>>board[i][j];
            vis[i][j]=false;
        }

    cin>>target;
    str.resize(target.size());

    for(int i=0;i<m;++i)
        for(int j=0;j<n;++j)
        {
            if(board[i][j]==target[0]) dfs(0,target.size(),i,j);
        }

    if(res) cout<<"true";
    else cout<<"false";

    return 0;
}
