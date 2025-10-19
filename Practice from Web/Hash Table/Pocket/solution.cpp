#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main()
{
    int n,Q,num,cnt=0;  //cnt表示a数组序列号
    int num1,times1;
    unordered_map<int, vector<int>> map1;
    unordered_map<int, int> times;
    cin>>n>>Q;

    while(n--)
    {
        cin>>num;
        // map1[num][times[num]]=cnt;
        map1[num].push_back(cnt);  // 动态扩容
        cnt++;
        times[num]++;
    }

    while(Q--)
    {
        cin>>num1>>times1;
        if(times[num1]<times1) cout<<-1<<endl;
        else cout<<map1[num1][times1-1]+1<<endl;
    }

    return 0;
}
