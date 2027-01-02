class Solution {
public:
    int secondHighest(string s) {
        int second=-1;
        int largest=-1;
        for(char ch:s){
        if(isdigit(ch)){
            int num=ch-'0';
            if(num>largest){
                second=largest;
                largest=num;
            }
            else if(num<largest && num>second){
                second=num;
            }
            else continue;
        }
        }
        return second;
    }
};