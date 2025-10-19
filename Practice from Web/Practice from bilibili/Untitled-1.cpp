#include <bits/stdc++.h>

using namespace std;

struct node
{
    int add_t;
    int id;
    int pri;
    int time;

    bool operator<(const node& it) const
    {
        if(pri!=it.pri) return pri>it.pri;
        return add_t>it.add_t;
    }
};


int main()
{
    string str;
    priority_queue<node> pq;
    long long req_time;
    int add_t_cnt=0;
    bool flag=false;

    while(getline(cin,str))
    {
        istringstream ss(str);
        node new_node;
        if(str[0]=='a')
        {
            ss>>str>>new_node.id>>new_node.pri>>new_node.time;
            new_node.add_t=add_t_cnt;
            pq.push(new_node);
        }
        else if(str[0]=='r')
        {
            ss>>str>>req_time;
            while(!pq.empty())
            {
                node new_node1=pq.top();
                pq.pop();
                if(req_time>new_node1.time)
                {
                    req_time-=new_node1.time;
                    continue;
                }
                else
                {
                    new_node1.time-=req_time;
                    req_time=0;
                    if(new_node1.time>0) pq.push(new_node1);
                    break;
                }
            }

            if(req_time>0)
            {
                cout<<"idle"<<endl;
                flag=true;
                break;
            }

        }
        add_t_cnt++;
    }
    
    if(!flag)
        cout<<pq.top().id<<endl;
    return 0;
}
