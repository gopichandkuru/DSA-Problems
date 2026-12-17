class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int,int>mp;
        for(auto &i : nums){
            mp[i]++;
        }
        vector<pair<int,int>> freqList;
        for(auto &[num,freq]:mp){
            freqList.push_back({freq,num});
        }
        sort(freqList.begin(),freqList.end(), greater<>());
        for(int i=0;i<k;i++){
           ans.push_back(freqList[i].second);
        }
        return ans;
    }
};