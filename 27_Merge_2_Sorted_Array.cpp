class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int p=nums1.size();
    vector<int> nums(m+n);
    int i=0,j=0,k=0;
    while(i<m && j<n){
        if(nums1[i]==nums2[j]){
            nums[k]=nums2[j];
            nums[k+1]=nums1[i]; 
            i++;
            j++;
            k+=2;
        }
        else if(nums1[i]<nums2[j]){
            nums[k]=nums1[i];
            i++;
            k++; 
        }
        else //(nums1[i]>nums2[j])
        {
            nums[k]=nums2[j];
            j++;
            k++; 
        }
    }
    while(i<m){
        nums[k]=nums1[i];
        i++;
        k++; 
    }
    while(j<n){
        nums[k]=nums2[j];
        j++;
        k++; 
    }
    nums1 = nums;
    }
};