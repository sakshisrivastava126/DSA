class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int ans=0;

        for (int elem : st) {
            if (st.find(elem - 1) == st.end()) {
                int cnt = 1;
                int curr = elem;

                while (st.find(curr + 1) != st.end()) {
                    curr++;
                    cnt++;
                }

                ans = max(ans, cnt);
            }
        }
        
        return ans;
    }
};