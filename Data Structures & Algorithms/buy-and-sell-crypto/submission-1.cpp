class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxP=0;
        int mini=prices[0];
        for(int p: prices){
            maxP=max(maxP,p-mini);
            mini=min(mini,p);
                }
        return maxP;

    }
};
