class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        set<int> temp;
        for(int i : nums)
        {
            temp.insert(i);
        }   
        int prev  = *temp.begin();
        int longest = 1;
        int s = 1;
        for(int i :temp)
        {
            if(prev == i)
            {
                continue;
            }
            if(i == prev+1)            {
                s+=1;
                if(longest <s)
                {
                    longest = s;
                }
            }
            if(i!= prev+1)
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
