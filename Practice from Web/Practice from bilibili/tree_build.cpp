#include <bits/stdc++.h>

using namespace std;
unordered_map<int,vector<int> > map1;
queue<int> q;
vector<int> res(1005,0);

void dfs(int fa,int dep)
{
    res[dep]=fa;
    if(map1[fa].empty())
    {
        for(int i=0;i<=dep;++i)
        {
            cout<<res[i];
            if(i!=dep) cout<<"->";
        }
        cout<<endl;
        return;
    }
    
    for(size_t i=0;i<map1[fa].size();++i)
    {
        dfs(map1[fa][i],dep+1);
    }

    res[dep]=0;
    return;
}

int main()
{
    string s;
    vector<string> inp;
    
    getline(cin,s);
    stringstream ss(s);
    
    while(ss>>s) inp.push_back(s);

    cout<<"ok"<<endl;
    q.push(stoi(inp[0]));
    size_t i=1;

    while(i<inp.size())
    {
        int node=q.front();
        q.pop();

        if(inp[i]!="N")
        {
            map1[node].push_back(stoi(inp[i]));
            q.push(stoi(inp[i]));
        }
        i++;

        if(i<inp.size() && inp[i]!="N")
        {
            map1[node].push_back(stoi(inp[i]));
            q.push(stoi(inp[i]));
        }
        i++;
    }

    dfs(stoi(inp[0]),0);
    
    return 0;
}
