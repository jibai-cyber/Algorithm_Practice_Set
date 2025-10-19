#include <cstddef>
#include <iostream>
#include <vector>

using namespace std;
bool visited[1001]={false};

void DFS(int u,vector<vector<int>>& adj_matrix)
{
    visited[u]=true;
    for(size_t i=0;i<adj_matrix[u].size();++i)
    {
        if(!visited[adj_matrix[u][i]]) DFS(adj_matrix[u][i],adj_matrix);
        // if(!visited[adj_matrix[u][i]]) cout<<adj_matrix[u][i]<<endl;
    }
}

int main()
{
    int m,n,num1,num2,cnt=0;
    cin>>n>>m;
    vector<vector<int>> adj_matrix(n+1);
    while(m--)
    {
        cin>>num1>>num2;
        if(num1!=num2)
        {
            adj_matrix[num1].push_back(num2);
            adj_matrix[num2].push_back(num1);
        }
    }

    for(int i=1;i<=n;++i)
    {
        if(!visited[i])
        {
            DFS(i,adj_matrix);
            cnt++;
        }
    }

    cout<<cnt<<endl;

    return 0;
}
