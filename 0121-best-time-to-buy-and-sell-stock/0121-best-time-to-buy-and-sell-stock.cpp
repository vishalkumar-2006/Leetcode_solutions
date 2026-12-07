class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int m=prices[0];
        int mx=0;
        for(int i=0;i<n;i++){
            if(prices[i]<m){
                m=prices[i];
            }else{
                mx=max(mx,prices[i]-m);
            }
        }
        return mx;
    }
};