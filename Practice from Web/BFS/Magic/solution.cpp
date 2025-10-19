#include <iostream>
#include <queue>
#include <unordered_map>

using namespace std;

int digit_cnt(int num)
{
    int cnt=0;
    while(num)
    {
        cnt++;
        num/=10;
    }
    return cnt;
}

int main()
{
    int a,b,d_cnt,num,num_change,cnt;
    queue<int> q;
    unordered_map<int,int> map1;
    cin>>a>>b;

    //统计位数
    d_cnt=digit_cnt(b);

    q.push(1);
    map1[1]=0;
    while(!q.empty())
    {
        num=q.front();
        cnt=digit_cnt(num);

        if(num==b||cnt>d_cnt) break;
        else if(cnt<=d_cnt)
        {
            if(!(num<10||num%10==0))
            {
                num_change=num%10;
                for(int i=0;i<cnt-1;++i) num_change*=10;
                num_change+=num/10;
                q.push(num_change);
                map1[num_change]=map1[num]+1;
            }
            //这个要放后面！！比如119 911
            q.push(num*a);
            map1[num*a]=map1[num]+1;
            // result++;
        }
        q.pop();
    }

    if(cnt>d_cnt||num!=b) cout<<-1<<endl;
    else cout<<map1[b]<<endl;

    return 0;
}
