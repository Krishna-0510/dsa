class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

      
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }

        
        int ans = 0;
        int lit = 0;
        int unlit_len = 0;

        for (int i = 0; i < n; ++i) {
            lit += diff[i];
            if (lit == 0) {
                unlit_len++;
            } else {
                ans += (unlit_len + 2) / 3;
                unlit_len = 0;
            }
        }

        
        ans += (unlit_len + 2) / 3;

        return ans;
    }
};
