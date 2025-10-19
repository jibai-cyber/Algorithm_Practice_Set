#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;
#define MAX_NUM 5000
int main()
{
    int n,amount,min_cnt=MAX_NUM;
    unordered_map<int, bool> map1;
    cin>>n;
    vector<int> coins(n);

    for(int i=0;i<n;i++)
    {
        cin>>coins[i];
        map1[coins[i]]=true;
    }
    
    // sort(coins.begin(),coins.end());
    // reverse(coins.begin(), coins.end());

    cin>>amount;

    vector<int> dp(amount+1,-1);
    for(int i=0;i<n;i++) dp[coins[i]]=1;

    for(int i=1;i<=amount;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i-coins[j]>0&&!map1[i])
            {
                min_cnt=(dp[i-coins[j]]+1)<=min_cnt?(dp[i-coins[j]]+1):min_cnt;
                // cout<<i<<" "<<dp[i-coins[j]]+1<<endl;
            }
        }
        if(!map1[i]) dp[i]=min_cnt;
        min_cnt=MAX_NUM;
    }
        

    cout<<dp[amount]<<endl;
    return 0;
}
