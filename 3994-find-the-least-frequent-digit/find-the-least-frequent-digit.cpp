class Solution {
public:
    int getLeastFrequentDigit(int n) {
        vector<int> freq(10,0);
        while(n>0){
            int d=n%10;
            freq[d]++;
            n/=10;
        }
        int m=10;
        int f=INT_MAX;
        for(int i=0;i<10;i++){
            if(freq[i]!=0&&freq[i]<f){
                f=freq[i];
                m=i;
            }
        }
        return m;
    }
};