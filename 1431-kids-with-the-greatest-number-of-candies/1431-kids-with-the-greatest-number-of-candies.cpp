class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int totalsum=0;
        int maxNum =candies[0];
        for(int i=0;i<candies.size();i++){
          
             maxNum = max(maxNum,candies[i]);
        }
        for(int i=0;i<candies.size();i++){
            if((candies[i]+extraCandies)>=maxNum){
             ans.push_back(true);
            }else{
                ans.push_back(false);
            }
        }
       return ans;
    }
};