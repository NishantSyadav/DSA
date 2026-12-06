class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {

        int adults = numAdults;
        int children = numChildren + 1;

        int time = 0;

        while (children > 0) {
            int adultCandies = 4;
            int childCandies = 8;

            int giveAdults = min(adults, adultCandies);
            adults -= giveAdults;
            adultCandies -= giveAdults;

            childCandies += adultCandies;

            int giveChildren = min(children, childCandies);
            children -= giveChildren;
            childCandies -= giveChildren;

            int giveExtraAdults = min(adults, childCandies);
            adults -= giveExtraAdults;

            if (children == 0) {
                return time;
            }

            time += 5;
        }

        return time;
    }
};