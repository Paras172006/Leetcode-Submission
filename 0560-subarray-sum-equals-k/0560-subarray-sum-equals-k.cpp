class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
       
        int cnt = 0;
       vector<int> nums1(nums.size(),1);
        unordered_map<int,int> mp;
        mp[0] = 1;
        // mp[nums[0]]++;
        nums1[0] = nums[0];
        for(int i = 1;i<nums.size();i++){
            nums1[i] = nums[i]+nums1[i-1];
            // mp[nums[i]]++;
        }

       
        for(int i = 0;i<nums1.size();i++){
          if(mp.find(nums1[i]-k) != mp.end()){
            cnt += mp[nums1[i]-k];
            // continue;
          }
            mp[nums1[i]]++;
          
        }
        return cnt;
    }
};