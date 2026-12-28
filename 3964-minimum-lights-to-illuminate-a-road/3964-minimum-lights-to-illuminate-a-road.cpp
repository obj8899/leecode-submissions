class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> changes(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                changes[left]++;
                changes[right + 1]--;
            }
        }

        vector<bool> isLit(n, false);
        int active = 0;
        for (int i = 0; i < n; i++) {
            active += changes[i];
            if (active > 0) {
                isLit[i] = true;
            }
        }

        int added = 0;
        int pos = 0;
        while (pos < n) {
            if (!isLit[pos]) {
                added++;
                pos += 3;
            } else {
                pos++;
            }
        }

        return added;
    }
};