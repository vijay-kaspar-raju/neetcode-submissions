class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.length();
        int i = 0;
        while(n > i)
        {
            while(n>i && !isalnum(s[i]))
            {
                i++;
            }
            while(i<n && !isalnum(s[n]))
            {
                n--;
            }
            if(tolower(s[i]) != tolower(s[n]))
            {
                return false;
            }
            n--;
            i++;
        }
        return true;
    }
};
