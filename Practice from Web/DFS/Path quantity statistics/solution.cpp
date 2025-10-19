#include <cstddef>
#include <iostream>
#include <vector>

using namespace std;

int cnt=0;
void DFS(int u,int v,vector<vector<int>>& adj)
{
    if(u==v) cnt++;
    for(size_t i=0;i<adj[u].size()&&!adj[u].empty();++i)
    {
        DFS(adj[u][i],v,adj);
    }
}

int main()
{
    int n,m,num1,num2,s,t;
    cin>>n>>m;
    vector<vector<int>> adj_list(n+1);

    while(m--)
    {
        cin>>num1>>num2;
        adj_list[num1].push_back(num2);
    }

    cin>>s>>t;
    DFS(s,t,adj_list);

    cout<<cnt<<endl;

    return 0;
}
