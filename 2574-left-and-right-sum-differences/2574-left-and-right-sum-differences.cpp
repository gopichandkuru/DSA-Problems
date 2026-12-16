class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
      int n= nums.size();
      vector<int>v(n,0);
      int suffix =0;
      int prifix= 0;
      for(int i =0;i<n;i++)   suffix+=nums[i];
      for(int i=0;i<n;i++){
        suffix -= nums[i];
        v[i] = abs(prifix - suffix);
        prifix +=nums[i];
      }
      return v;
    }
};