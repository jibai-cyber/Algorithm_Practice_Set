#include <cstddef>
#include <iostream>
#include <utility>
#include <vector>
#include <unordered_map>

using namespace std;

int result=0,min_height=1001;
//height表示盒子的高度，cur_height表示当前盒堆的高度
void DFS(int height,vector<vector<pair<int, int>>>& box,int cur_hit)
{
    int hit=cur_hit+height;
    result=hit>=result?hit:result;
    //当前高度的盒子逐个遍历，选中第z个
    for(size_t z=0;z<box[height].size();++z)
    {
        //从低于当前高度的盒子中选择
        for(int i=height-1;i>=min_height;--i)
        {
            for(size_t j=0;!box[i].empty()&&j<box[i].size();++j)
            {
                if(box[i][j].first<box[height][z].first
                && box[i][j].second<box[height][z].second)
                {
                    DFS(i,box,hit);
                }
            }
        }
    }
    
}

int main()
{
    //max_height，min_height分别用于记录给出的盒子最高高度和最低高度
    //acc_max_hit表示当前可能得到的最大高度
    int n,max_height=0,len,wid,hit,acc_max_hit=0;
    //map1用于记录当前高度是否已有盒子
    unordered_map<int, bool> map1;
    cin>>n;
    vector<vector<pair<int, int>>> box(1001);
    while(n--)
    {
        cin>>len>>wid>>hit;
        //以高度作为索引，记录盒子的长和宽
        box[hit].push_back({len,wid});
        max_height=hit>=max_height?hit:max_height;
        min_height=hit<=min_height?hit:min_height;
        if(map1[hit]==false)
        {
            map1[hit]=true;
            acc_max_hit+=hit;
        }
    }

    //对不同高度分别进行DFS
    for(int i=max_height;i>=min_height;--i)
    {
        acc_max_hit-=i;
        DFS(i,box,0);
        //如果得到的最大高度大于“除当前盒子外可能的最大高度”就跳出循环
        if(result>=acc_max_hit) break;
    }

    cout<<result<<endl;

    return 0;
}
