class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n=nums.size();
        int product=1;
        int count=0;
        int i=0;

        if(k<=1)
        return 0;
     
     for(int j=i;j<n;j++){
        product*=nums[j];
        
            while(product>=k){
                product=product/nums[i];
                i++;
            }
            count+=j-i+1;
     }
     return count;
    }
};