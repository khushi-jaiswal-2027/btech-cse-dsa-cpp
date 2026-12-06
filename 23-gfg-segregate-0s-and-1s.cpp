class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
        // code here
        int n=arr.size();
        int i=0,j=n-1;
        while(i<j){
            if(arr[j]==1) {
                j--;
            }
            else if(arr[i]==0){
                i++;
            }
            else if(arr[j]==0) {
                swap(arr[i],arr[j]);
                i++;
                j--;
            }
            else//(arr[i]==1) 
            {
                swap(arr[i],arr[j]); 
                 i++;
                 j--;
            }
            
        }
    }
};