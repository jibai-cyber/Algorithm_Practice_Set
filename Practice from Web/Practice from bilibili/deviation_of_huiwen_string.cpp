#include <bits/stdc++.h>

using namespace std;
vector<string> ans;
vector<vector<string> > res;
bool is_huiwen(string &str)
{
    if(str.empty()) return false;
    int left=0,right=str.size()-1;
    while(left<=right)
    {
        if(str[left]!=str[right]) return false;
        left++;
        right--;
    }
    return true;
}

void dfs_cut(int cut_cnt,string &str)
{
    if(str.empty())
    {
        for(int i=0;i<cut_cnt;++i)
        {
            cout<<ans[i];
            if(i!=cut_cnt-1) cout<<" ";
        }
        cout<<endl;
        // vector<string> ans_finnal(ans.begin(),ans.begin()+cut_cnt);
        // res.emplace_back(ans_finnal);
        return;
    }

    for(size_t i=1;i<=str.size();++i)
    {
        string str_cut1=str.substr(0,i);
        if(is_huiwen(str_cut1))
        {
            string str_cut2=str.substr(i);
            ans[cut_cnt]=str_cut1;
            dfs_cut(cut_cnt+1,str_cut2);
        }
    }
}

int main()
{
    string str;
    cin>>str;
    ans.resize(str.size());

    dfs_cut(0,str);
    return 0;
}
