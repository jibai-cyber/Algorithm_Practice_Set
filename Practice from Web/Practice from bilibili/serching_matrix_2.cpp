#include <bits/stdc++.h>

using namespace std;

int main()
{
    int m,n;
    cin>>m>>n;

    vector<vector<long long> > mat(m,vector<long long> (n));
    long long target;

    for(int i=0;i<m;++i)
        for(int j=0;j<n;++j)
            cin>>mat[i][j];

    cin>>target;

    int x_target,y_target;
    int left=0,right=n-1,mid;
    while(left<=right)
    {
        mid=(left+right)/2;
        if(mat[0][mid]==target)
        {
            cout<<"ture";
            return 0;
        }
        else if(mat[0][mid]<target)
        {
            y_target=mid;
            left=mid+1;
        }
        else right=mid-1;
    }

    left=0,right=m-1;
    while(left<=right)
    {
        mid=(left+right)/2;
        if(mat[mid][0]==target)
        {
            cout<<"ture";
            return 0;
        }
        else if(mat[mid][0]<target)
        {
            x_target=mid;
            left=mid+1;
        }
        else right=mid-1;
    }

    if(mat[x_target][y_target]==target) cout<<"ture";
    else cout<<mat[x_target][y_target];
    return 0;
}
