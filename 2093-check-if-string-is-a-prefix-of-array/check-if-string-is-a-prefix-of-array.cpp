class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string nw="";
        for(int i=0;i<words.size();i++){
            nw=nw+words[i];
            if(nw.size()==s.size()){
                if(nw==s){
                    return true;
                }
                else
                return false;
            }
            else if(nw.size()>s.size()){
                return false;
            }
        }
        return false;
    }
};