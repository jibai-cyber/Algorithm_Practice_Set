#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main()
{
    int n,num,sign=1,sum=0;
    unordered_map<int,int> map;
    vector<int> vec;
    cin>>n;

    while(n--)
    {
        cin>>num;
        map[num-sign]++;
        if((map[-1*(num-sign)]>0&&map[num-sign]==1&&num-sign!=0)||
            (num-sign==0&&map[num-sign]==2))
            vec.push_back(num-sign);
        sign++;
    }

    for(size_t i=0;i<vec.size();i++)
    {
        if(vec[i]==0)
            sum+=(map[vec[i]]-1)*map[vec[i]]/2;
        else
            sum+=map[vec[i]]*map[-1*vec[i]];
    }

    cout<<sum<<endl;

    return 0;
}

