class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();

        int first_maxEl=INT_MIN;
        int sec_maxEl=INT_MIN;

        for(int i=0;i<n;i++){
            if(abs(nums[i])>first_maxEl){
                 sec_maxEl=first_maxEl;
                first_maxEl=abs(nums[i]);
            }

            else if(abs(nums[i])>sec_maxEl){
                sec_maxEl=abs(nums[i]);
            }
        }
        return (long long)first_maxEl * sec_maxEl * 100000;
    }
};