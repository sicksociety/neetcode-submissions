class Solution {
public:
    int maxProfit(vector<int>& prices){
        int l = 0;
        int r= 1;
        int best=0;
        while (r<prices.size()){
            int profit=prices[r]-prices[l];
            if (profit<0){
               l=r; 
               r++;
            }
            else {
                if (profit>best){
                    best=profit;
                    r++;
                }
                else{
                    r++;
                }
            }
        }
        return best;
    }
};
