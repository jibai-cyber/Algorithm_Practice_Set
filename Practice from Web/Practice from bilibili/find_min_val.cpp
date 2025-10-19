#include <bits/stdc++.h>

using namespace std;

int sol(vector<int>& nums)
{
    int left=0,right=nums.size()-1;
    while(left<=right)
    {
        if(nums[left]<nums[right]) return nums[left];
        int mid=(left+right)/2;
        if(nums[mid]>nums[right]) left=mid+1;
        else right=mid-1;
    }
    return nums[left];
}

int main()
{
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;++i)
        cin>>nums[i];

    cout<<sol(nums);

    return 0;
}
