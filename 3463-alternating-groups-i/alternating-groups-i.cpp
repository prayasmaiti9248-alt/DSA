class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
        int ans=0;
      for(int i=0;i<colors.size();i++){
        int s,m,e;
        if(i==colors.size()-2){
            s=colors[i];
            m=colors[i+1];
            e=colors[0];
        }
        else if(i==colors.size()-1){
            s=colors[i];
            m=colors[0];
            e=colors[1];
        }
        else{
             s=colors[i];
            m=colors[i+1];
            e=colors[i+2];
        }
        if(s==e&&s!=m){
            ans++;
        }
      }
      return ans;  
    }
};