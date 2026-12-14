class Solution {
public:
    string reverseWords(string s) {
        int st=0;
        int i=0;
        while(i<=s.size()){
            if(i==s.size()){
                reverse(s.begin()+st,s.begin()+i);
                i++;
                break;
            }
            if(s[i]==' '){
                reverse(s.begin()+st,s.begin()+i);
                st=i+1;
            }
            i++;

        }
        return s;
    }
};