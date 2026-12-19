class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
     vector<int> ep;
     vector<int> op;
     int es=0,os=0;
     for(int i=0;i<nums.size();i++){
        if(i%2==0){
            es+=nums[i];
        }
        else{
            os+=nums[i];
        }
        ep.push_back(es);
        op.push_back(os);
     }
     int ans=0;
     for(int i=0;i<nums.size();i++){
        int ecs=0,ocs=0;
        if(i%2==0){
            ecs=ep[i]-nums[i]+os-op[i];
            ocs=op[i]+es-ep[i];
        }
        else{
            ocs=op[i]-nums[i]+es-ep[i];
            ecs=ep[i]+os-op[i];
        }
        if(ecs==ocs){
            ans++;
        }
     }   
     return ans;
    }
};