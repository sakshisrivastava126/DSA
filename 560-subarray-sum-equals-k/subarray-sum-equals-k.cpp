class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mp;
        int ans=0;
        int sum=0;

        for(auto it : nums){
            sum += it;
            if(sum == k) ans++;
            int need = sum-k;

            if(mp.find(need) != mp.end()){
                ans+= mp[need];
            }
            mp[sum]++;
        }
        return ans;
    }
};