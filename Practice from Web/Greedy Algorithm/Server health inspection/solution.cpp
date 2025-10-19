#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main()
{
    int n,cnt=0,result=0;
    cin>>n;
    vector<int> rack(n);
    unordered_map<int, bool> visited,cannot_vis;

    for(int i=0;i<n;++i)
    {
        cin>>rack[i];
        if(rack[i]==0)
        {
            cout<<"cnm"<<endl;
            return 0;
        }
    }

    for(int i=0;i<n;++i)
    {
        if((i==0&&rack[i]>rack[i+1])
        ||(i==n-1&&rack[i]>rack[i-1])
        ||((i>0)&&(i<n-1)&&(rack[i]>rack[i+1]&&rack[i]>rack[i-1])))
        {
            result+=2;
            cannot_vis[i]=true;
        }
    }


    bool flag=false;
    for(int i=0;i<n;++i)
    {
        //如果不考虑minus则通过不了1 3 4 3 1案例
        static int left,minus=0;
        int tmp;
        if(!flag&&!cannot_vis[i])
        {
            left=i;
            flag=true;
        }
        else if(flag&&!cannot_vis[i]&&rack[left]!=rack[i])
        {
            tmp=rack[left]-rack[i];
            left=i;
            // cout<<tmp<<endl;
            //碰到上升沿更新tmp，碰到下降沿检测minus
            if(tmp<0)
            {
                minus=tmp;
                cnt++;
            }
            else if(tmp>0&&tmp+minus!=0) cnt++;
        }
    }
    result+=cnt+1;
    result=(n*2)<result?(2*n):result;
    cout<<result<<endl;
    return 0;
}
