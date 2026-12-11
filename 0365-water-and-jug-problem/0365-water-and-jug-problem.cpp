class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        int ans = gcd(x,y);
        if(target> x+y) return false;
        return target % ans == 0;
    }
};