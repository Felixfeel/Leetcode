#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>
#include<climits>
using namespace std;

bool is_possible(long long max_load,int m,const std::vector<int>&groups)
{
    int carriage_used = 1;
    long long current_load = 0;
    for(int group_size:groups)
    {
        if(group_size>max_load)
        {
            return false;
        }
        if(current_load+group_size<=max_load)
        {
            current_load+=group_size;
        }
        else
        {
            carriage_used++;
            current_load=group_size;
        }
    }
    return carriage_used<=m;
}

int main()
{
    int n,m;
    std::cin>>n>>m;
    std::vector<int>groups(n);
    long long total_passengers =0;
    int max_group_size =0;

    for(int i=0;i<n;++i)
    {
        std::cin>>groups[i];
        total_passengers+=groups[i];
        if(groups[i]>max_group_size)
        {
            max_group_size=groups[i];
        }
    }
        long long left =max_group_size;
        long long right = total_passengers;
        long long result=right;

        while(left<right)
        {
            long long mid = left+(right-left)/2;

            if(is_possible(mid,m,groups))
            {
                result = mid;
                right = mid-1;
            }
            else
            {
                left = mid+1;
            }
        }
        
    std::cout<<result;



    return 0;
    }


