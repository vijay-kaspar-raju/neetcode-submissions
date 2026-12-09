class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>> k;
        for(string s : strs)
        {
            string key = s;
            sort(key.begin() , key.end());
            k[key].push_back(s);
        }
        vector<vector<string>> result ;
        for(auto& item : k)
        {
            result.push_back(item.second);
        }
        return result;
    }
};
