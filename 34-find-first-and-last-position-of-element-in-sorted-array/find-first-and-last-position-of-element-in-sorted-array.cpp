class Solution {
public:
    int n;
    int first(vector<int>& nums, int tar){
        int l = 0, h=n-1;
        int ans = -1;

        while(l <= h){
            int mid = l+(h-l)/2;

            if(nums[mid] == tar) {
                ans = mid;
                h = mid-1;
            }

            else if(nums[mid] > tar){
                h = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return ans;
    }
    int last(vector<int>& nums, int tar){
        int l = 0, h=n-1;
        int ans = -1;

        while(l <= h){
            int mid = l+(h-l)/2;

            if(nums[mid] == tar) {
                ans = mid;
                l = mid+1;
            }
            else if(nums[mid] > tar){
                h = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int tar) {
        n = nums.size();

        int f = first(nums, tar);
        int l = last(nums, tar);
        return {f, l};
    }
};