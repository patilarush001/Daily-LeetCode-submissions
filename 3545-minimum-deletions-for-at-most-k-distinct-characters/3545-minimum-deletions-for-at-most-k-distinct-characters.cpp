class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        vector<int> nums;
        for(char ch:s ){
            freq[ch-'a']++;
        }
        for(int i=0;i<26;i++){
            if(freq[i]>0){
            nums.push_back(freq[i]);
            }
        }
        sort(nums.begin(),nums.end());
        int distinct=nums.size();
        int remove=distinct-k;
        int sol=0;
        for(int i=0;i<remove;i++){
            sol+=nums[i];
        }
    return sol;
    }
};