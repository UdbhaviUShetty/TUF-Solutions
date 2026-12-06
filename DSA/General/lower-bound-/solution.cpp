#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
    int lowerBound(vector<int> &nums, int x){
        int l=0,h=nums.size()-1,m;
        if(nums[0]>=x)
            return 0;
        while(l<=h)
        {
            m=l+(h-l)/2;
            if(x==nums[m])
            {
               if(x==nums[m-1])
                    return m-1;
                else
                    return m;
            }
            else
            {
                if(x>nums[m])
                {
                    l=m+1;
                }
                else{
                    h=m-1;
                }
            }
        }
        return l;
    }
};