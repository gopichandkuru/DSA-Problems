class Solution {
public:
    int countDigits(int num) {
        int a=num;
        int count =0;
        while(a>0){
            int digit = a%10;
                if(num%digit==0){
                    count+=1;   
                }
                a/=10;
        }
        return count;
    }
};