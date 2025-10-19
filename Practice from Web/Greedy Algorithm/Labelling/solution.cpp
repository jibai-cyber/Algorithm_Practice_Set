#include <iostream>
#include <vector>
#include <unordered_map>
#include <climits>

using namespace std;
//n和m的大小关系
//是否每个物体都要贴上标签
int main()
{
    int m,n,cnt=0,num;
    long long val,max_val=LLONG_MIN,result=0;
    cin>>n>>m;
    vector<int> a(n),b(n),sign;
    vector<long long> sum;
    vector<vector<pair<int,int>>> d(m);
    unordered_map<int, int> map1,map2;

    for(int i=0;i<n;++i)
    {
        cin>>a[i];
        if(!map1[a[i]]&&!map2[a[i]])
        {
            map1[a[i]]=cnt; //记录m种标签在sign中的下标
            map2[a[i]]=true;
            // cout<<a[i]<<" "<<map1[a[i]]<<endl;
            sign.push_back(a[i]);
            cnt++;
        }
    }

    //cnt==sign.size()
    d.resize(cnt);
    sum.resize(cnt,0);

    for(int i=0;i<n;++i) cin>>b[i];

    for(int i=0;i<n;++i)
    {
        cin>>num;
        d[map1[a[i]]].push_back({b[i],num});
        sum[map1[a[i]]]+=num;
        // cout<<map1[a[i]]<<" "<<sum[map1[a[i]]]<<endl;
    }

    for(int i=0;i<cnt;++i)
    {
        for(size_t j=0;j<d[i].size();++j)
        {
            val=sum[i]-d[i][j].second+d[i][j].first;
            // cout<<d[i][j].first<<" "<<d[i][j].second<<endl;
            // cout<<val<<endl;
            max_val=val>max_val?val:max_val;
        }
        max_val=sum[i]>max_val?sum[i]:max_val;
        result+=max_val;
        // cout<<result<<endl;
        max_val=LLONG_MIN;
    }

    cout<<result<<endl;


    return 0;
}
