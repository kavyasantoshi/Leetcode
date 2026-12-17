class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        for(int i=0;i<n;i++)
        {
            s[i]=tolower(s[i]);
        }
        int i=0;
        int j=n-1;
        while(i<j)
        {
            if(s[i]==s[j] || !isalnum(s[i]) && !isalnum(s[j]))
            {
                i++;
                j--;
            }
            else if(!isalnum(s[i]) && isalnum(s[j]))
            {
                i++;
            }
            else if(isalnum(s[i]) && !isalnum(s[j]))
            {
                j--;
            }
            else
            {
                return false;
                break;
            }
        }
        return true;
    }
};