class Solution {
public:
static bool cmp(const vector<int>&v1,const vector<int>&v2){
    return v1[1]==v2[1]?v1[0]>v2[0]:v1[1]>v2[1];
}
    vector<int> filterRestaurants(vector<vector<int>>& restaurants, int veganFriendly, int maxPrice, int maxDistance) {
        vector<vector<int>> res;
        for(int i=0;i<restaurants.size();i++){
            if(veganFriendly == 0 || restaurants[i][2] == 1){
                if(restaurants[i][3]<=maxPrice && restaurants[i][4]<=maxDistance){
                    res.push_back(restaurants[i]);
                }
            }
        }
        sort(res.begin(),res.end(),cmp);
        vector<int> ans;
        for(int i=0;i<res.size();i++){
            ans.push_back(res[i][0]);
        }
        return ans;
    }
};