class Solution {
public:
    long long subArrayRanges(vector<int>& nums) { 
        long long sum=0;
        for(int i=0;i<nums.size()-1;i++){
            long long mn=INT_MAX;
            long long mx=INT_MIN;
            for(int j=i;j<nums.size();j++){
                if(nums[j]>mx){
                    mx=nums[j];
                }
                if(nums[j]<mn){
                    mn=nums[j];
                }
                sum+=(mx-mn);
            }
        }
        return sum;
    }
};