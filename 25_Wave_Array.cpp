class Solution {
  public:
    void sortInWave(vector<int>& arr) {
        // code here
        int n=arr.size();
        int p=0;
        while(p<n-1){
            swap (arr[p],arr[p+1]);
                p+=2;
        }
    }
};