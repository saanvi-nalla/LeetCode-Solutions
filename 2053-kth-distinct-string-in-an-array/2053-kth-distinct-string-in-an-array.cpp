class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map <string,long long> freq;
        long long cnt=0;
        string ans = "";
        for(long long i=0;i<arr.size();i++){
            freq[arr[i]]++;
        }
        for(long long i=0;i<arr.size();i++){
            if(freq[arr[i]]==1){
                cnt++;
                if(cnt==k) ans = arr[i];
            }
        }
        return ans;
    }
};