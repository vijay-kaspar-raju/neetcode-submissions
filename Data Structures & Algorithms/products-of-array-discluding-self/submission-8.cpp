class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int > result (nums.size(),1);
        int product  = 1;
        for(int i = 1;i<nums.size();i++)
        {
            product = product*nums[i-1];
            result[i] = product;
        }
        product = 1;
        for(int i = nums.size()-2;i>=0;i--)
        {
            product = product*nums[i+1];
            result[i] = product*result[i];
        }
        return result;
    }
};
