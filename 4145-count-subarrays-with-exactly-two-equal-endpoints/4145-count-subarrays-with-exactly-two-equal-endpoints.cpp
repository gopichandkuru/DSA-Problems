class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        auto vel = nums;
        unordered_map<int, int> mp;
        int ans = 0;
        for (int x : vel) {
            if (mp.find(x) != mp.end()) {
                ans++;
            }
            mp[x]++;
        }
        return ans;
    }
};