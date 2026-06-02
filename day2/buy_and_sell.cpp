#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() == 0) {
            return 0;
        }
        int mini = prices[0];
        int maxi = 0;
        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] < mini) {
                mini = prices[i];
            }
            if (prices[i] - mini > maxi) {
                maxi = prices[i] - mini;
            }
        }
        return maxi;
    }
};