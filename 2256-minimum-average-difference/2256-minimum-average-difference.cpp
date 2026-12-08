class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();    
        long long total = 0;
        for(int i=0;i<n;i++){
            total += nums[i];
        }
        long long RS = 0;
        long long LS = 0;
        int result = INT_MAX;
        int idx = -1;
        for(int i=0;i<n;i++){
            LS += nums[i];
            RS = total - LS;
            int n1 = i+1;
            int n2 = n-n1;
            long long left_avg = LS/n1;
            long long right_avg = (i == n-1) ? 0 : RS/n2;
            int diff = abs(right_avg - left_avg);
            if(diff < result){
                result = diff;
                idx = i;
            }
        }
        return idx;
    }
};