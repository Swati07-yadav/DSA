class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        unordered_set<int> st;
        int longest = 0;
        for(int x : nums){
            st.insert(x);
        }
        for(int x : st){
            if(st.find(x-1) == st.end()){
                int count=1;
                int num = x;
                while(st.find(num+1) != st.end()){
                    num++;
                    count++;
                }
                longest = max(longest,count);
            }
        }
        return longest;
    }
};