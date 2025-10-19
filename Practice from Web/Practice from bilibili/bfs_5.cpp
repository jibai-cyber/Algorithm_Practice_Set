#include <iostream>
#include <queue>
#include <vector>
#include <unordered_map>

using namespace std;

struct Point
{
    int fu;
    int step;
};
unordered_map<int, bool> can;
int cur_step;
queue<pair<int,int>> q;
vector<vector<Point>> map1(100,vector<Point>(100)),map2(100,vector<Point>(100));
bool BFS(int n,int k,int ab,int max_ab)
{
    const int dx[4]={1,-1,0,0};
    const int dy[4]={0,0,1,-1};
    bool flag=false;

    if(can[ab]) return true;    //快速判断
    else
    while(!q.empty())
    {
        if(cur_step<=k&&q.front().first==n-1&&q.front().second==n-1)
        {
            // cout<<ab<<endl;
            can[ab]=true;
            while(!q.empty()) q.pop();
            flag=true;    //当前ab值可行
            break;
        }

        for(int i=0;i<4;i++)
        {
            int newx=q.front().first+dx[i];
            int newy=q.front().second+dy[i];

            if(newx>=0 && newx<n
            && newy>=0 && newy<n
            && map1[newx][newy].fu<=ab)
            {
                q.push({newx,newy});
                map1[newx][newy].step=map1[q.front().first][q.front().second].step+1;
                cur_step=map1[newx][newy].step;
                map1[q.front().first][q.front().second].fu=max_ab+1;
                // cout<<newx<<" "<<newy<<" "<<cur_step<<endl;
            }
        }
        q.pop();
        if(cur_step>k)
        {
            while(!q.empty()) q.pop();
            cur_step=0;
            flag=false;   //重新加载ab值
            break;
        }
        
    }
    q.push({0,0});
    map1[0][0].step=0;
    map1=map2;
    return flag;
}
int main()
{
    int n,k,max_ab=0,ab;
    int left,right,mid;
    cin>>n>>k;

    map1.resize(n,vector<Point>(n));
    map2.resize(n,vector<Point>(n));
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
        {
            cin>>map1[i][j].fu;
            max_ab=map1[i][j].fu>max_ab?map1[i][j].fu:max_ab;
        }

    map2=map1;

    ab=map1[0][0].fu>=map1[n-1][n-1].fu?map1[0][0].fu:map1[n-1][n-1].fu;

    if(ab>=max_ab)
    {
        cout<<2*n-2<<endl;
        return 0;
    }

    left=ab;
    right=max_ab;
    q.push({0,0});
    map1[0][0].step=0;
    while(left<=right)
    {
        mid=(left+right)/2;
        // cout<<mid<<endl;
        bool flag = BFS(n,k,mid,max_ab);
        if(!flag)
        {
            // if(BFS(n,k,mid+1,max_ab))
            // {
                ab=mid+1;
                // break;
            // }
            left=mid+1;
        }
        else right=mid-1;
    }
    cout<<ab<<endl;
    return 0;
}
