class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int suffix=0;
        int prefix =0;
        int maxProduct = INT_MIN;
        
        for(int i=0;i<nums.size();i++){
            if(prefix==0)
                prefix=1;
             if(suffix==0)
                suffix=1;
            
                prefix= prefix*nums[i];
                suffix = suffix*nums[n-i-1];
            maxProduct= max(maxProduct ,max(prefix,suffix));

        }
        
        return maxProduct;
    }
};