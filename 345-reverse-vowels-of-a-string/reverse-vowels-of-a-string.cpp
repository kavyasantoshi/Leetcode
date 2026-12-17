class Solution {
public:
    string reverseVowels(string s) {
        int n = s.size();
        int i=0;
        int j=n-1;
        string res = "aeiouAEIOU";
        while(i<j)
        {
            if(res.contains(s[i]) && res.contains(s[j]))
            {
                swap(s[i],s[j]);
                i++;
                j--;
            }
            else if(res.contains(s[i]) && !res.contains(s[j]))
            {
                j--;
            }
            else if(!res.contains(s[i]) && res.contains(s[j]))
            {
                i++;
            }
            else{
            i++;
            j--;
            }
        }
        return s;
    }
};