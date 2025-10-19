#include <bits/stdc++.h>

using namespace std;
vector<int> nums_set,res;
vector<bool> vis;
void dfs(int dep, int max_dep)
{
    // cout<<"dep=="<<dep<<endl;
    if(dep<=max_dep && dep>0)
    {
        for(int i=0;i<dep;++i)
        {
            cout<<res[i];
            if(i!=dep-1) cout<<" ";
        }
        cout<<endl;
    }
    // cout<<"dep==========="<<dep<<endl;
    for(size_t i=0;i<nums_set.size();++i)
    {
        if(vis[i]) continue;
        vis[i]=true;
        // cout<<i<<"->ture"<<dep<<endl;
        res[dep]=nums_set[i];
        dfs(dep+1, max_dep);
        if(dep>0) vis[i]=false;
    }
    return;
}

int main()
{
    int num;
    while(cin>>num) nums_set.push_back(num);

    res.resize(nums_set.size(),0);
    vis.resize(nums_set.size(),false);
    
    dfs(0,nums_set.size());
    return 0;
}
