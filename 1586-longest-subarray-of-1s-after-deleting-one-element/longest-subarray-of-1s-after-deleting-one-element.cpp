class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int countzero=0;
        int maxLength=INT_MIN;

        for(int j=0;j<n;j++){
            if(nums[j] == 0){
                countzero++;
            }
            while(countzero>1){
                if(nums[i]==0){
                    countzero--;
                }
                i++;
            }
            maxLength=max(maxLength,j-i+1-1);
        }
        return maxLength;
    }
};