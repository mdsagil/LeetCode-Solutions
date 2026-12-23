class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size() && j-i<=k; j++){
        //         if(nums[i]==nums[j]){
        //             return true;
        //         }
        //     }
        // }
        // return false;

        //2nd method 
        unordered_map<int,int> mp;

        for(int i=0; i<nums.size(); i++){
            if(mp.count(nums[i]) && i-mp[nums[i]]<=k){
                return true;
            }
            mp[nums[i]]=i;
        }
        return false;
    }
};