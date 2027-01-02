class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> st;
        for(auto x : s){
            if(x >= '0' && x <= '9'){
                st.insert(x - '0');
            }
        }
        int n = st.size();
        int maxi = -1 , secmaxi = -1;
        for(int x : st){
            if(x > maxi){
                secmaxi = maxi;
                maxi = x;
            }
            else if(x > secmaxi && x != maxi){
                secmaxi = x;
            }
        }
        return secmaxi;
    }
};