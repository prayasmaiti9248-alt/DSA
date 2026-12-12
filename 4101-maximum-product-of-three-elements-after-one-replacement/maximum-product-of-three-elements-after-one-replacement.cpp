class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      long long mx;
      for(int i=0;i<nums.size();i++){
        nums[i]=abs(nums[i]);
      }
      sort(nums.begin(),nums.end());
      int n=nums.size();
      long long mx1,mx2;
      mx=(long long)nums[n-1]*(long long)nums[n-2]*100000;
      return mx;
    }
};