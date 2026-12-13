class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        vector<vector<string>>result;
        int n = s1.length();
        string sub1="";
        string sub2="";
        for(int i=0;i<n;i++)
        {
            if(s1[i]!=s2[i])
            {
                sub1+=s1[i];
                sub2+=s2[i];
            }
            else
            {
                if(!sub1.empty()){
                 result.push_back({sub1,sub2});
                 sub1.clear();
                 sub2.clear();
                }
            }
        }
        if(!sub1.empty())
        {
            result.push_back({sub1,sub2});
        }
        return result;
    }
};