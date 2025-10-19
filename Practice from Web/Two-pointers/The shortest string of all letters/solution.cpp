#include <iostream>
#include <string>

using namespace std;

int main()
{
    string str;
    int left=0,char_cnt=0,char_table[26]={0},sign,min_len=1e5;
    cin>>str;

    for(int right=0;right<str.size()&&!str.empty();++right)
    {
        sign=(int)(str[right]-'a');
        if(char_table[sign]==0) char_cnt++;
        char_table[sign]++;

        while(char_cnt==26)
        {
            min_len=(right-left+1)<min_len?(right-left+1):min_len;
            sign=(int)(str[left]-'a');
            char_table[sign]--;
            if(char_table[sign]==0) char_cnt--;
            left++;
        }
    }

    // for(int right=0;right<str.size()&&!str.empty();++right)
    // {
    //     while(char_cnt==26)
    //     {
    //         sign=(int)(str[left]-'a');
    //         char_table[sign]--;
    //         if(char_table[sign]==0) char_cnt--;
    //         left++;
    //         min_len=(right-left+1)<min_len?(right-left+1):min_len;
    //     }

    //     sign=(int)(str[right]-'a');
    //     // cout<<sign<<endl;
    //     if(char_table[sign]==0) char_cnt++;
    //     // cout<<char_cnt<<endl;
    //     char_table[sign]++;
    // }
    if(min_len>str.size()) min_len=-1;
    cout<<min_len<<endl;

    return 0;
}
