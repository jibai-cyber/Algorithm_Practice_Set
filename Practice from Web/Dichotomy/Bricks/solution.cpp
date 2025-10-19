#include <iostream>

using namespace std;
//最低可以是0，最高一定是(a+b+c)/3

bool If_realized(long long sets,long long a,long long b,long long c,long long x,long long y)
{
    long long a_num=a,b_num=b,c_num=c;
    if(a_num-sets<0) return false;
    else
    {
        b_num+=(a_num-sets)/x;
        if(b_num-sets<0) return false;
        else
        {
            c_num+=(b_num-sets)/y;
            if(c_num-sets<0) return false;
            else return true;
        }
    }
}

int main()
{
    long long a,b,c,x,y,n,left,right,mid,result;
    cin>>n;

    while(n--)
    {
        cin>>a>>b>>c>>x>>y;
        left=0;
        right=(a+b+c)/3;
        while(left<=right)
        {
            mid=(left+right)/2;
            result=If_realized(mid,a,b,c,x,y);
            if(result&&!If_realized(mid+1,a,b,c,x,y))
            {
                cout<<mid<<endl;
                break;
            }
            else if(result)
            {
                left=mid+1;
            }
            else if(!result)
            {
                right=mid-1;
            }
        }
    }
    return 0;
}

