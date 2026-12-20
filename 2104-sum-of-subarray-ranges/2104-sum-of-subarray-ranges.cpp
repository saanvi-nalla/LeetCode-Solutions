class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector <vector<long long>> max1(n,vector<long long>(n,0)),min1(n,vector<long long>(n,0));
        for(int i=0;i<n;i++){
            max1[i][i] = nums[i];
            min1[i][i] = nums[i];
        }
        long long range =0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                max1[i][j] = max((long long)nums[j],max1[i][j-1]);
                min1[i][j] = min((long long)nums[j],min1[i][j-1]);
            }
            }
            for(int i=0;i<n;i++){
                for(int j=i;j<n;j++){
                    range+= max1[i][j] - min1[i][j];
                }
            }
            return range;
        }
};