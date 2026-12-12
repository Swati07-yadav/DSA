class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxi = 0, secmaxi = 0;
        for(int i=0;i<n;i++){
            long long x = abs((long long)nums[i]);
            if(x > maxi){
                secmaxi = maxi;
                maxi = x;
            }
            else if(x > secmaxi){
                secmaxi = x;
            }
        }
        return maxi*secmaxi*100000LL;
    }
};