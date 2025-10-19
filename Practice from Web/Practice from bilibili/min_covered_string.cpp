#include <bits/stdc++.h>

using namespace std;
using ll=long long;
int main()
{
    string s,t;
    unordered_map<char,int> target;
    unordered_map<char,int> cur;
    ll target_unique=0;
    cin>>s>>t;

    for(size_t i=0;i<t.size();++i)
    {
        if(!target[t[i]]) target_unique++;
        target[t[i]]++;
    }

    ll left=0,unique=0,res=(ll)s.size()+1;
    ll pre_res=res,left_res=0;
    for(size_t right=0;right<s.size();++right)
    {
        cur[s[right]]++;
        if(cur[s[right]]==target[s[right]]) unique++;

        while(unique==target_unique)
        {
            res=(right-left+1)<res?(right-left+1):res;
            if(res!=pre_res)
            {
                left_res=left;
                pre_res=res;
            }

            cur[s[left]]--;
            if(cur[s[left]]<target[s[left]]) unique--;

            left++;
        }

    }

    // cout<<res<<" "<<left_res;
    if(res<s.size()+1)
    {
        string result=s.substr(left_res,res);
        cout<<result;
    }
    else cout<<"";
    
    return 0;
}
