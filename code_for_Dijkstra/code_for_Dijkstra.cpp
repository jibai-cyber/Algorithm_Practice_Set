/*
输入：第一行两个数字n,s，分别表示图中的节点个数和起始点序号(从0开始)
接下来的n*n行的矩阵表示邻接表(-1表示两节点未连接)
输入完矩阵过后
输入一个数字m代表查询次数
接下来m次，每次可以输入一个终点序号

输出：
返回m条路径，分别表示从s(起始点)到每次输入的终点的路径和长度
*/

#include <bits/stdc++.h>

using namespace std;

vector<vector<int> > rel_list;
vector<bool> vis;   //是否为永久标号
vector<int> dis_to_s,routine,pre_label;

#define INF INT32_MAX

void Dijkstra_Algo(int n, int s)
{
    int perpetual_label,min_dis_to_s;
    dis_to_s[s]=0;

    while(1)
    {
        perpetual_label=n;
        min_dis_to_s=INF;

        for(int i=0;i<n;++i)
            if(!vis[i] && min_dis_to_s>dis_to_s[i])
            {
                perpetual_label=i;
                min_dis_to_s=dis_to_s[i];
            }

        if(perpetual_label==n) break;
        else vis[perpetual_label]=true;

        for(int i=0;i<n;++i)
            if(rel_list[perpetual_label][i]!=INF && dis_to_s[i]>dis_to_s[perpetual_label]+rel_list[perpetual_label][i])
            {
                dis_to_s[i]=dis_to_s[perpetual_label]+rel_list[perpetual_label][i];
                pre_label[i]=perpetual_label;
            }
    }
}

void res_check(int e,int s)
{
    routine.clear();
    int cur_label=e;

    if(dis_to_s[e]==INF)
    {
        printf("Routine from node%d to node%d is not exsist\n",s,e);
        return;
    }

    while(cur_label!=s)
    {
        routine.push_back(cur_label);
        cur_label=pre_label[cur_label];
    }

    routine.push_back(s);
    reverse(routine.begin(),routine.end());

    printf("distance from node%d to node%d is: %d\n",s,e,dis_to_s[e]);
    cout<<"routine: ";
    for(size_t i=0;i<routine.size();++i)
    {
        cout<<routine[i];
        if(i!=routine.size()-1) cout<<"->";
    }
    cout<<endl;
}

int main()
{
    int n,s,m,e;
    cin>>n>>s;
    //初始化所有数组的大小
    rel_list.resize(n,vector<int>(n));
    vis.resize(n,false);
    pre_label.resize(n);
    dis_to_s.resize(n,INF);

    for(int i=0;i<n;++i)
        for(int j=0;j<n;++j)
        {
            cin>>rel_list[i][j];
            if(rel_list[i][j]==-1) rel_list[i][j]=INF; //如果输入0表示两点未连接，即两点距离无穷远
        }

    Dijkstra_Algo(n,s);
    cin>>m;
    while(m--)
    {
        cin>>e;
        res_check(e,s);
    }
    return 0;
}
