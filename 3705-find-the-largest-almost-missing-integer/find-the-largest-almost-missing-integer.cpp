class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]++;
        }
        int ans=-1;
        if(k==1){
            for(int i=0;i<nums.size();i++){
                if(m[nums[i]]==1){
                    ans=max(ans,nums[i]);
                }
            }
        }
        else if(k==nums.size()){
            for(int i=0;i<nums.size();i++){
                ans=max(ans,nums[i]);
            }
        }
        else{
            int n=nums.size()-1;
            int s=-1,e=-1;
            if(m[nums[0]]==1){
                s=nums[0];
            }
            if(m[nums[n]]==1){
                e=nums[n];
            }
            ans=max(s,e);
        }
        return ans;
    }
};