class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        unordered_set<int> temp;
        for(int i : nums)
        {
            temp.insert(i);
        }   
        int starting ;
        int longest = 1;
        int s = 1;
        for(int i :temp)
        {
            if(temp.count(i-1))            {
                s+=1;
                if(longest <s)
                {
                    longest = s;
                }
            }
            else
            {
                if(longest < s)
                {
                    longest = s;
                }
                s=1;
            }
            prev = i;
        }
        return longest;
    }
};
