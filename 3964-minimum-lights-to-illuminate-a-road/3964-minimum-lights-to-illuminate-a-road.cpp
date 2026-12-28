
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n+1, 0);

        // Mark existing bulb coverage
        for(int i=0; i<n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i-lights[i]);
                int r = min(n-1, i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }

        int active = 0;
        int ans = 0;
        int next = 0;

        for(int i=0; i<n; i++) {
            active += diff[i];

            if(active == 0 && i >= next) {
                ans++;
                next = i+3;
            }
        }

        return ans;
    }
};
