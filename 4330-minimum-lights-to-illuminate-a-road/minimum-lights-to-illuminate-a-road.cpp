
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> reach(n, -1);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                reach[l] = max(reach[l], r);
            }
        }

        int cvrd = -1;
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            cvrd = max(cvrd, reach[i]);
            if (i > cvrd) {
                cnt++;
                cvrd = min(n - 1, i + 2);
            }
        }

        return cnt;
    }
};
