#include <cstddef>
#include <iostream>
#include <type_traits>
#include <vector>
#include <unordered_map>
#include <string>
#include <sstream>

using namespace std;

long long result_of_val(long long val,vector<int>& vec,unordered_map<int,int>& map1)
{
    long long result=0;
    for(size_t i=0;i<vec.size();i++)
    {
        if(vec[i]<=val) result+=vec[i]*map1[vec[i]];
        else result+=val*map1[vec[i]];
    }
    return result;
}

int main()
{
    vector<int> vec;
    string str;
    int num;
    long long cnt,num_cnt=0,num_sum=0,value=0,left=0,right=1e9,mid,result;
    unordered_map<int,int> map1;

    getline(cin,str);

    stringstream ss(str);

    while(ss>>num)
    {
        if(map1[num]==0) vec.push_back(num);
        map1[num]++;
        num_cnt++;
        num_sum+=num;
    }

    cin>>cnt;

    if(num_sum<=cnt) cout<<-1<<endl;
    else if(num_cnt>cnt) cout<<0<<endl;
    else
    {
        while(left<=right)
        {
            mid = (left+right)/2;
            result = result_of_val(mid,vec,map1);
            if(result<=cnt && result_of_val(mid+1,vec,map1)>cnt)
            {
                value = mid;
                break;
            }
            else if(result<cnt)
            {
                left = mid+1;
            }
            else if(result>cnt)
            {
                right = mid-1;
            }
        }

        cout<<value<<endl;
    }

    

    return 0;
}
