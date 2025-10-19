#include <bits/stdc++.h>

using namespace std;

using ll=long long;
int main()
{
    int n;
    cin>>n;

    vector<ll> nums(n);
    unordered_map<ll,bool> vis;
    vector<vector<ll> > res;

    for(int i=0;i<n;++i) cin>>nums[i];

    sort(nums.begin(),nums.end());

    for(int i=0;i<n;++i)
    {
        ll target=nums[i];
        if(vis[target]) continue;
        else
        {
            vis[target]=true;
            int left=0;
            int right=n-1;
            while(left<right)
            {
                if(left==i) left++;
                if(right==i) right--;

                if(nums[left]+nums[right]+target==0)
                {
                    vis[nums[left]]=true;
                    vis[nums[right]]=true;

                    vector<ll> part(3);
                    part[0]=target;
                    part[1]=nums[left];
                    part[2]=nums[right];
                    res.emplace_back(part);
                }
                else if(nums[left]+nums[right]<-target) left++;
                else if(nums[left]+nums[right]>-target) right--;
            }
        }
    }

    if(!res.empty())
    {
        for(size_t i=0;i<res.size();++i)
        {
            for(size_t j=0;j<res[i].size();++j)
            {
                cout<<res[i][j];
                if(j!=res[i].size()-1) cout<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}
