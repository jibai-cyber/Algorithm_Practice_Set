#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main()
{
    int n,left=0,max_length=1;
    vector<long long> a;
    long long num;
    unordered_map<long long,int> map1;

    cin>>n;
    while(n--)
    {
        cin>>num;
        a.push_back(num);
    }

    for(int j=0;j<a.size();++j)
    {
        map1[a[j]]++;
        // max_length=j-left+1;
        while(map1[a[j]]>1)
        {
            map1[a[left]]--;
            left++;
        }
        max_length=(j-left+1)>max_length?(j-left+1):max_length;
    }

    cout<<max_length<<endl;
    return 0;
}
