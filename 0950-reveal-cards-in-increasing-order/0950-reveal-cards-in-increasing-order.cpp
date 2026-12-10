class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        
        sort(deck.begin(),deck.end());
        int n = deck.size();
        queue<int>q;
        for(int i =0;i<n;i++){
            q.push(i);
        }
        vector<int>ans(n);
        for(int i =0;i<n;i++){
            int ind = q.front();
            q.pop();
            ans[ind] = deck[i];
            if(!q.empty()){
                int m = q.front();
                q.pop();
                q.push(m);
            }

        }
        return ans;
    }
};