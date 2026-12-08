class Solution {
  public:
    int minFlips(string &s) {
        int n=s.size(),ct=0;
        for(int i=0;i<n;i++) if(s[i]-'0'!=(i%2)) ct++;
        return min(ct,n-ct);
    }
};