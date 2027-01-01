class Solution {
public:
    int maxProduct(vector<int>& nums) {
         int n=nums.size();
        int left=1;
        int right=1;
        int result=INT_MIN;

        for(int i=0;i<n;i++){

            if(left ==0) 
            left=1;

            if(right ==0)
            right=1;

            left *= nums[i];
            right *= nums[n-1-i];

            result=max(result,max(left,right));
        }
        return result;
    }
};