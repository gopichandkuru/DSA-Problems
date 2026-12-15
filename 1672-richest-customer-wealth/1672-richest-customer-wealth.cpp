class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        vector<int> n;
        for(int i=0;i<accounts.size();i++){
            int sum=0;
            for(int j=0;j<accounts[i].size();j++){
                sum+=accounts[i][j];
            }
            n.push_back(sum);
        }
        return *max_element(n.begin(),n.end());
    }
};