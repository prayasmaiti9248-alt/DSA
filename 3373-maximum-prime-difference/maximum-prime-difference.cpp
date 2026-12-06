class Solution {
public:
bool isprime(long long n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}
    int maximumPrimeDifference(vector<int>& nums) {
        int s=-1,e=-1;
        int n=nums.size()-1;
        for(int i=0;i<nums.size();i++){
            if(isprime(nums[i])){
                s=i;
                break;
            }
        }
        for(int i=n;i>s;i--){
            if(isprime(nums[i])){
                e=i;
                break;
            }
        }
        if(s==-1||e==-1)
        return 0;
        else
        return e-s;
    }
};