#include <iostream>
#include <unordered_map>

using namespace std;

int main()
{
    int n,num,cnt=0;
    cin>>n;
    unordered_map<int,int> map1;
    while(n--)
    {
        cin>>num;
        map1[num]++;
        cout<<map1[cnt+1]<<" ";
        cnt++;
    }


    return 0;
}

