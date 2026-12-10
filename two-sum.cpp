class Solution {
public:
   vector<int> twoSum(vector<int>& nums, int target) {
       unordered_map<int,int>mp;
       int n=nums.size();
       for(int i=0;i<n;i++)
       {
           int missing=target-nums[i];
           if(mp.find(missing)!=mp.end() && i!=mp[missing])
           {
               return {i,mp[missing]};
           }
           mp[nums[i]]=i;
       }
       return {};

   }
};