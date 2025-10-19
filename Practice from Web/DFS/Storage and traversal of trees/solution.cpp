#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> result;
void DFS(int u,int father,vector<vector<int>>& adj_maxtrix)
{
    result.push_back(u);

    for(size_t i=0;i<adj_maxtrix[u].size();++i)
    {
        if(adj_maxtrix[u][i]!=father) DFS(adj_maxtrix[u][i],u,adj_maxtrix);
    }
}

int main()
{
    int n,type=0,num1,num2,n1;
    cin>>n>>type;
    n1=n;

    vector<vector<int>> adj_maxtrix(n+1);
    // vector<int> father(n+1,-1);//对于树，不需要专门记录父节点

    if(type==1)
    {
        n1=n-1;
        while(n1--)
        {
            cin>>num1>>num2;
            //无向图形式存储
            adj_maxtrix[num1].push_back(num2);
            adj_maxtrix[num2].push_back(num1);
            // father[num2]=num1;
        }

        for(int i=1;i<=n;++i)
        {
            sort(adj_maxtrix[i].begin(),adj_maxtrix[i].end());
        }

        DFS(1,-1,adj_maxtrix);

        for(size_t i=0;i<result.size();i++)
        {
            if(i>0) cout<<" "<<result[i];
            else cout<<result[i];
        }
        cout<<endl;
    }
    else if(type==2)
    {
        for(int i=1;i<=n;++i)
        {
            cin>>num1;
            adj_maxtrix[num1].push_back(i);
            if(num1!=0) adj_maxtrix[i].push_back(num1);
        }

        for(int i=1;i<=n;++i)
        {
            sort(adj_maxtrix[i].begin(),adj_maxtrix[i].end());
        }

        DFS(1,-1,adj_maxtrix);

        for(size_t i=0;i<result.size();i++)
        {
            if(i>0) cout<<" "<<result[i];
            else cout<<result[i];
        }
        cout<<endl;
    }


    return 0;
}
