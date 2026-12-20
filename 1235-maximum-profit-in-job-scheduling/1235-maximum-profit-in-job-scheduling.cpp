class Solution {
public:
int next (vector <vector<int>> timings, int i,int n){
    int low = i+1,high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(timings[mid][0]>timings[i][1]) high = mid-1;
        else if(timings[mid][0]<timings[i][1]) low = mid+1;
        else return mid;
    }
    return low;
}
    int count(vector <vector<int>> timings, vector <int>& dp,int i,int n){

        if(i==n)
        return 0;

        if(dp[i]!=-1)
        return dp[i];

        int next_idx = next(timings,i,n);
        cout<<next_idx<<endl;
        int take = count(timings,dp,next_idx,n)+ timings[i][2];
        int skip = count(timings,dp,i+1,n);

        return dp[i] = max(take,skip);
    }
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        int n = profit.size();
        vector <vector<int>> timings(n);
        for(int i=0;i<n;i++){
            timings[i].push_back(startTime[i]);
            timings[i].push_back(endTime[i]);
            timings[i].push_back(profit[i]);
        }
        sort(timings.begin(),timings.end());
        /*priority_queue <
        int profit =0;
        priority_queue <vector<int>> pq;
        pq.push(timings[0]);
        while(!pq.empty()){
            int start = pq.top()[0];
            int end = pq.top()[1];
            int p = pq.top()[2];
            if()
        }
        vector <int> dp(n,-1);
        int ans = count(timings,dp,0,n);

        for(auto a: dp) cout<<a<<" ";
        cout<<endl;
        return ans;*/
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    
    int maxProfit = 0;
    
    for (auto &job : timings) {
        int start = job[0], end = job[1], profit = job[2];
        
        // Remove jobs that end before current job starts
        while (!pq.empty() && pq.top().first <= start) {
            maxProfit = max(maxProfit, pq.top().second);
            pq.pop();
        }
        
        // Push current job with profit + best profit so far
        pq.push({end, profit + maxProfit});
    }
    
    // Final maximum profit among all chains
    while (!pq.empty()) {
        maxProfit = max(maxProfit, pq.top().second);
        pq.pop();
    }
    return maxProfit;
    }
};