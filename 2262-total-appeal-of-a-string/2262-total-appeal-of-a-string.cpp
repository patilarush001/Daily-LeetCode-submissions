class Solution {
public:
    long long appealSum(string s) {
        long long sum=0;
        int n=s.size();
            vector<int> freq(26,-1);
            long long curn=0;
        for(int i=0;i<n;i++){
            int index=s[i]-'a';
            curn+=i-freq[index];  
              
            freq[index]=i;
            sum+=curn;
            
        }
        return sum;
    }
};