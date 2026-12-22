class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;
        int a = numChildren + 1;
        while (true) {
            int b = 4;
            int childCandies = 8;

            int as = min(numAdults, b);
            int childrenServed = min(a, childCandies);

            int r = 12 - as - childrenServed;

            numAdults -= as;
            a -= childrenServed;

            if (numAdults > 0) {
                int extra = min(numAdults, r);
                numAdults -= extra;
                r -= extra;
            }

            if (a > 0) {
                int extra = min(a, r);
                a -= extra;
            }

            if (a == 0) {
                return time;
            }

            time += 5;
        }
    }
};