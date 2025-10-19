#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main()
{
    int n,num,sign=0,cnt=0;
    long long sum=0;
    vector<int> vec;
    unordered_map<int, vector<int>> map;

    cin>>n;
    while(n--)
    {
        cin>>num;
        if(map[num].empty()) vec.push_back(num);
        map[num].push_back(sign);
        sign++;
    }

    for(size_t i=0;i<vec.size()&&!vec.empty();i++)
    {
        for(size_t j=0;j<map[vec[i]-1].size()&&!map[vec[i]-1].empty();j++)
        {
            for(size_t k=0;k<map[vec[i]].size()&&!map[vec[i]].empty();k++)
            {
                if(map[vec[i]][k]>map[vec[i]-1][j]) break;
                cnt++;
            }
            sum+=cnt*(map[vec[i]].size()-cnt);
            cnt=0;
        }
    }

    cout<<sum<<endl;

    return 0;
}
