#include <climits>
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low=INT_MAX;
        int high=INT_MIN;
        int max=INT_MIN;

        for(auto i :prices)
        {
            int profit;
            if(i<=low)
            {
                low=i;
                high=i;
            }

            else
            {
                high=i;
            }

            profit=high-low;
            if(profit>max)max=profit;



        }
        return max;
        
    }
};
