class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        // if(n==1) return nums[0];
        // int maxi = INT_MIN;
        // for(int i=0;i<n;i++){
        //     int p=1;
        //     for(int j=i;j<n;j++){
        //         p*=nums[j];
        //         maxi = max(maxi,p);
        //     }
        // }
        // return maxi;

        // int pre = 1, suff = 1;      // O(n)
        // int maxProd = INT_MIN;
        // for(int i=0;i<n;i++){
        //     if(pre == 0) pre = 1;
        //     if(suff == 0) suff = 1;
        //     pre *= nums[i];
        //     suff *= nums[n-i-1];
        //     maxProd = max(maxProd,max(pre,suff));
        // }
        // return maxProd;


        int maxi = nums[0], mini = nums[0];
        int ans = nums[0];
        for(int i=1;i<n;i++){
            if(nums[i] < 0){
                swap(maxi,mini);
            }
            maxi = max(nums[i],maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);
            ans = max(ans,maxi);
        }
        return ans;
    }
};