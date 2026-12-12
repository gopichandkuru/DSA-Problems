class Solution {
public:
    string reverseWords(string s) {
        stringstream str(s);
     vector<string>arr;
     while(str>>s){
         arr.push_back(s);
     }
        string ans ="";
        for(int i=arr.size()-1;i>=0;i--){
            ans +=arr[i];
            if(i!=0) ans+=" ";
        }
        return ans;
    }
};