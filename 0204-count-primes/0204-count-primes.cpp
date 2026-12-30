class Solution {
public: //Sieve of Eratosthenes
    int countPrimes(int n) {
        if(n==0||n==1) return 0;
        vector <long long> isPrime(n,true);
        for(long long i=2;i*i<n;i++){
            if(isPrime[i]){
                for(long long j=i*i;j<n;j+=i){
                    isPrime[j] = false;
                }
            }
        }
        long long cnt =0;
        for(long long i=2;i<n;i++){
            if(isPrime[i]) { cnt++;}
        }
        return cnt;
    }
};