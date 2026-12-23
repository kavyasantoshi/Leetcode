class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        unordered_map<int,int>mpp1;
        unordered_map<int,int>mpp2;
        for(int i :nums)
        {
            mpp1[i]++;
        }
        for(auto &i:mpp1)
        {
           mpp2[i.second]++;
        }
        for(int i:nums)
        {
            if(mpp2[mpp1[i]]==1)
            {
                return i;
            }
        }
        return -1;
    }
};