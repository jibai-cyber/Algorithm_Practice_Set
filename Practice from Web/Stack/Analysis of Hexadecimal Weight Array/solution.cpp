#include <iostream>
#include <vector>

using namespace std;

int weight_cal(int num)
{
    int weight_sum = 0;
    while(num)
    {
        weight_sum+=num%16;
        num/=16;
    }
    return weight_sum;
}

int main()
{
    
    int N,num=0;

    cin>>N;
    vector<int> vec,vec_result(N,-1);
    while(N--)
    {
        cin>>num;
        vec.push_back(weight_cal(num));
    }

    for(size_t i=0;i<vec.size();i++)
    {
        if(i==vec.size()-1) break;
        for(size_t j=i+1;j<vec.size();j++)
        {
            if(vec[j]>vec[i])
            {
                vec_result[i] = j;
                break;
            }
        }

    }

    for(size_t i=0;i<vec_result.size()-1;i++)
    cout<<vec_result[i]<<" ";
    
    cout<<vec_result[vec_result.size()-1]<<endl;


    return 0;
}
