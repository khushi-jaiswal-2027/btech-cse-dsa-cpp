class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        int p=1;
        while(p<=n){
            if(digits[n-p]<=8){
                digits[n-p]+=1;
                return digits;
                p++;
            }
            else {//n-1>9
            digits[n-p]=0;
                p++;
            } 
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};