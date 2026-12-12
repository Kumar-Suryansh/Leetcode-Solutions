class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [] (int s,int a){return abs(s)>abs(a);});
        return 100000LL *abs(nums[0]) *abs(nums[1]);        
    }
};