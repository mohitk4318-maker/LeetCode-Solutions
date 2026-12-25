class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        int n=nums.size();
        long long result=0;
        int maxCount=0;

        int maxElement=*max_element(begin(nums),end(nums));

        int i=0;
        int j=0;
        while(j<n){
            if(nums[j] == maxElement){
                maxCount++;
            }
            while(maxCount>=k){
                result+=n-j;
            
                if(nums[i] == maxElement)
                maxCount--;
                
                i++;
            }      
            j++;
        }
        return result;
    }
};