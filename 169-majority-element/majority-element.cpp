class Solution {
public:
    int majorityElement(vector<int>& nums) {
      int n=nums.size();
        int element=nums[0];
        unordered_map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        for(int i=0;i<n;i++){
            if(mp[nums[i]] > n/2){
                element = nums[i];
            }
        }
        return element;
    }
};