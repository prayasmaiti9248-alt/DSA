class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      long long mx;
      int mx1=0;
      int mx2=0;
      for(int i=0;i<nums.size();i++){
        nums[i]=abs(nums[i]);
        if(nums[i]>=mx1){
            mx2=mx1;
            mx1=nums[i];
        }
        else if(nums[i]>=mx2){
            mx2=nums[i];
        }
      }
      mx=(long long)mx1*(long long)mx2*100000;
      return mx;
    }
};