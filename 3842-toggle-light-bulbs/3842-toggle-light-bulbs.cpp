class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool state[101] = {};
        for (int x : bulbs) {
            state[x] = !state[x];
        }

        vector<int> res;
        for (int i = 1; i <= 100; i++) {
            if (state[i]) {
                res.push_back(i);
            }
        }
        return res;
    }
};