class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>updated(n);
        while(k>0)
        {
            for(int i=0;i<n;i++)
            {
                int ele=0;
                if(i>0 && nums[i]>nums[i-1])
                {
                    ele++;
                }
                if(i<n-1 && nums[i]<=nums[i+1])
                {
                    ele--;
                }
                updated[i]=ele+nums[i];
            }
            nums = updated;
            k--;
        }
        return updated;
    }
};