class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size() ;
        vector<int> left(n,1);
        int product = 1;
       for(int i = 1;i < n;i++)
       {
       
        
            product = product*nums[i-1];
            left[i] = product;

        
       }
       product  = 1;
       for(int i = n-2;i>=0;i--)
       {
        product = product * nums[i+1];
        left[i] = left[i] *product;
       }
       return left;
    }
};
