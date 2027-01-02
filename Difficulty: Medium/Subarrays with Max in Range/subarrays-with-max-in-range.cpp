class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        return countAtMost(arr, r) - countAtMost(arr, l - 1);
    }

  private:
    int countAtMost(const vector<int>& arr, int limit) {
        int total = 0;
        int length = 0;

        for (int value : arr) {
            length = value <= limit ? length + 1 : 0;
            total += length;
        }
        return total;
    }
};