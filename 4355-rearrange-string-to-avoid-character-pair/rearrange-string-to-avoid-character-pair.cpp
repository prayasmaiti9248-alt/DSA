class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        int pos=0;
        for(int p=pos;p<s.size();p++){
            if(s[p]!=y){
                pos=p;
                break;
            }
        }
        int i=s.size()-1;
        while(i>=pos){
            if(s[i]==y){
                char t=s[pos];
                s[pos]=y;
                s[i]=t;
                pos++;
                for(int p=pos;p<s.size();p++){
                  if(s[p]!=y){
                  pos=p;
                  break;
            }
        }
                
            }
            i--;
        }
        return s;
    }
};