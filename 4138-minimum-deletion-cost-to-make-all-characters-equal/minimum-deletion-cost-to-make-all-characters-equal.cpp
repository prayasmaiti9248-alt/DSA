class Solution {
public:
    long long minCost(string s, vector<int>& cost) {
        vector<int> l(26,0);
        for(int i=0;i<s.size();i++){
            l[s[i]-'a']++;
        }
        long long ans=LLONG_MAX;
        for(int i=0;i<26;i++){
            long long c=0;
            if(l[i]!=0){
                for(int j=0;j<s.size();j++){
                    if(s[j]-'a'!=i){
                        c+=cost[j];
                    }
                }
                ans=min(ans,c);
            }
        }
        return ans;

    }
};