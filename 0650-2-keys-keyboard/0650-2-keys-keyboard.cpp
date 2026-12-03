class Solution {
public:
    int minSteps(int n) {
        if(n==1)
        return 0;
        vector <vector<int>> dp(n+1,vector<int>(n+1,1e9));
        dp[1][0]=0;dp[1][1]=1;
        for (int i = 2; i <= n; i++) {
            int m = 1e9;
            
            // (j < i): Last move was Paste
            for (int j = 1; j < i; j++) {
                if (dp[i - j][j] != 1e9) {
                    dp[i][j] = dp[i - j][j] + 1;
                    m = min(m, dp[i][j]);
                }
            }
            
            // (j == i): Last move was Copy All
            if (m != 1e9) {
                dp[i][i] = m + 1;
            }
        }
        int ans = 1e9;
        for (int j = 1; j <= n; j++) {
            ans = min(ans, dp[n][j]);
        }
        return ans;
    }
};