class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
      vector<long long> pre;
      vector<long long> post;
      long long sum=0;
      for(int i=0;i<nums.size();i++){
        sum+=nums[i];
        pre.push_back(sum);
      }  
      for(int i=0;i<nums.size();i++){
        long long temp=sum-pre[i];
        post.push_back(temp);
      }
      long long mdif=LLONG_MAX;
      int ans=0;
      long long n=nums.size();
      for(int i=0;i<nums.size();i++){
        long long dif;
        if(i==n-1){
             dif=abs(pre[i]/n);
        }
        else{
          dif=abs((pre[i]/(i+1))-(post[i]/(n-i-1)));
        }
        if(dif<mdif){
            ans=i;
            mdif=dif;
        }
      }
      return ans;
    }
};