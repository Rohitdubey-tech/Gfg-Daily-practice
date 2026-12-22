class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here

        // we can apply difference array technique
        vector<int> diff(n, 0);

        for (auto& i : intervals) {

            int l = i[0];
            int r = i[1];
            int count = i[2];

            diff[l] += count;

            if (r + 1 < n) {
                diff[r+1] -= count;
            }
        }

        for (int i = 1; i < n; i++) {

            diff[i] += diff[i-1];
        }

        return diff;
    }
};