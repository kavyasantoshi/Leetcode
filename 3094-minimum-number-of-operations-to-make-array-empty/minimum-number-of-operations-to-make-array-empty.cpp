class Solution {
public:
    int minOperations(vector<int>& nums) {
        unordered_map<int,int>mpp;
        for(int i:nums)
        {
            mpp[i]++;
        }
        int count=0;
        for(auto &i:mpp)
        {
            if(i.second==1)
            {
                return -1;
            }
            int rem = i.second%3;
            if(rem==0)
            {
                count+=i.second/3;
            }
            else if(rem==1)
            {
                count+=(i.second/3)+1;
            }
            else if(rem==2)
            {
                count+=(i.second/3)+1;
            }
        }
        return count;
    }
};