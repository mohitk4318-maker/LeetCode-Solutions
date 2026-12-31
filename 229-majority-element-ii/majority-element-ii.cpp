class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       int n=nums.size();

        vector<int> result;
        unordered_map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        for(int i=0;i<n;i++){
            if(mp[nums[i]] > n/3){

                if(find(result.begin(),result.end(), nums[i]) == result.end()){
                    result.push_back(nums[i]);
                }
            }
        }
        return result;
    }
};