class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size() ;
        vector<int> left(n,1);
        vector<int> right (n,1);
        int product = 1;
       for(int i = 0;i < n;i++)
       {
        if(i == 0)
        {
            product = 1;
        }
        else
        {
            product = product*nums[i-1];
            left[i] = product;

        }
        
       }
       for(int i = n-1;i>=0;i--)
       {
        if(i == n-1)
        {
            product = 1;
        }
        else
        {
        product = product * nums[i+1];
        right[i] = product;
        }
       }
       vector<int> result (n,0);
       for(int i =0;i<n;i++)
       {
        result[i] = right[i]*left[i];
       }
       return result;
    }
};
