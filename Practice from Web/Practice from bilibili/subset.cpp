#include <bits/stdc++.h>

using namespace std;
vector<int> nums_set,res;

void dfs(int dep, int max_dep)
{
    if(dep==max_dep)
    {
        for(int i=0;i<max_dep;++i)
        {
            cout<<res[i];
            if(i!=max_dep-1) cout<<" ";
        }
        cout<<endl;
        return;
    }

    for(size_t i=dep;i<nums_set.size();++i)
    {
        if(nums_set[i]<=res[dep-1]&&dep>0) continue;
        res[dep]=nums_set[i];
        dfs(dep+1, max_dep);
    }
    return;
}

int main()
{
    int num;
    while(cin>>num) nums_set.push_back(num);

    sort(nums_set.begin(),nums_set.end());
    res.resize(nums_set.size(),0);

    for(size_t i=1;i<=nums_set.size();++i)
    {
        dfs(0,i);
    }
    return 0;
}
