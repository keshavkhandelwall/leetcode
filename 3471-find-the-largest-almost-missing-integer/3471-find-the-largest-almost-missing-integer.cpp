class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int n = nums.size();
        int windows = n - k + 1;

        unordered_map<int, vector<int> > pos;

        for (int i = 0; i < n; i++) {
            pos[nums[i]].push_back(i);
        }

        int ans = -1;

        for (auto it = pos.begin(); it != pos.end(); ++it) {

            int val = it->first;
            vector<int>& idxs = it->second;

            int covered = 0;
            int curL = -1;
            int curR = -2;

            for (int j = 0; j < idxs.size(); j++) {

                int idx = idxs[j];

                int L = max(0, idx - k + 1);
                int R = min(idx, windows - 1);

                if (curL == -1) {
                    curL = L;
                    curR = R;
                }
                else if (L > curR + 1) {
                    covered += curR - curL + 1;

                    curL = L;
                    curR = R;
                }
                else {
                    curR = max(curR, R);
                }
            }

            if (curL != -1) {
                covered += curR - curL + 1;
            }

            if (covered == 1) {
                ans = max(ans, val);
            }
        }

        return ans;
    }
};