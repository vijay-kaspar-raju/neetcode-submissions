class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
        for(string s : strs)
        {
            int n = s.length();
            result+=(to_string(n)+"."+s);
        }
        return result;
    }

    vector<string> decode(string s) {
        int i =0;
        int j = 1;
        vector<string> result;
        while(j < s.length())
        {
            
            if(s[j] != '.')
            {
                j++;
            }
            else 
            {
                
                int l =stoi(s.substr(i,j-i));
                string temp = s.substr(j+1,l);
                result.push_back(temp);
                j+=(l+1);
                i=j;
            }

        }
        return result;
    }
};
