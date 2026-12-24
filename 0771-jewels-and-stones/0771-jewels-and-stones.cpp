class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> cnt(jewels.begin(),jewels.end());
        int cntt=0;
        for(char c: stones){
            if(cnt.count(c))cntt++;
        }
        return cntt;
    }
};