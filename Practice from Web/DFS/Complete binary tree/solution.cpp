#include <iostream>
#include <vector>

using namespace std;
const long long MOD=1e9+7;
vector<int> c(1e5+1);
vector<long long> weight(1e5+1);

void DFS(int u,int father,vector<vector<int>>& adj)
{
    // 不能直接赋值，应该首先判断是否为叶子节点
    if(adj[u].size()==1) weight[u]=1;
    else
    {
        weight[u]=c[u];
        for(size_t i=0;i<adj[u].size();++i)
        {
            if(adj[u][i]!=father)
            {
                DFS(adj[u][i],u,adj);
                if(c[u]) weight[u]=weight[adj[u][i]]*weight[u]%MOD;
                else weight[u]=(weight[adj[u][i]]+weight[u]%MOD);
            }
        }
    }
    
    
}

int main()
{
    int n,num;
    cin>>n;
    vector<vector<int>> adj_list(n+1);
    
    
    for(int i=2;i<=n;i++)
    {
        cin>>num;
        adj_list[num].push_back(i);
        adj_list[i].push_back(num);
    }

    for(int i=1;i<=n;i++) cin>>c[i];

    DFS(1,-1,adj_list);

    cout<<weight[1]%MOD<<endl;


    return 0;
}
