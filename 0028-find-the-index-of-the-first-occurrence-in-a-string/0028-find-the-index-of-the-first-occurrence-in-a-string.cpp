class Solution {
public:
    int strStr(string haystack, string needle) {
        return haystack.find(needle);
        // int index = haystack.find(needle);
        // if(index!=string::npos){
        //     return index;
        // }else{
        //     return -1;
        // }
    }
};