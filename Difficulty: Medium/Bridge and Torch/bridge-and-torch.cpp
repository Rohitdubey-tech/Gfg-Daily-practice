
class Solution {
public:
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());

        int n = times.size();

        if (n == 1) return times[0];

        if (n == 2) return times[1];

        if (n == 3) {
            return times[0] + times[1] + times[2];
        }

        int total = 0;

        while (n > 3) {
            int strategy1 = times[0] + 2 * times[1] + times[n - 1];

            int strategy2 = 2 * times[0] + times[n - 2] + times[n - 1];

            total += min(strategy1, strategy2);

            n -= 2;
        }

        if (n == 3) {
            total += times[0] + times[1] + times[2];
        }
        else if (n == 2) {
            total += times[1];
        }

        return total;
    }
};
