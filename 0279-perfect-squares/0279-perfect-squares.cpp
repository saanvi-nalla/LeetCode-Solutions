class Solution {
public:
    int numSquares(int n) {
        vector <int> dp(n+1,1e9);
        for(int i=1;i*i<=n;i++){
            dp[i*i] = 1;
        }
        for(int i=2;i<=n;i++){
            for(int j=1;j<=sqrt(i);j++){
                dp[i] = min(dp[i],dp[j*j]+dp[i-(j*j)]);
            }
        }
        return dp[n];
    }
};