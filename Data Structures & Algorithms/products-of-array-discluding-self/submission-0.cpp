class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result;
        int i = 0 ;
        int j ;
        int l = nums.size();
        while(i < nums.size())
        {
            int product = 1;
            j = i+1;
        for( j ; j < l;j++)
        {
            product = product * nums[j];
        }
        for(int k = i-1 ; k>=0 ; k--)
        {
            product  = product*nums[k];
        }
        result.push_back(product);
        i++;
        }
        return result;
    }
};
