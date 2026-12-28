using ll=long long;
class Solution {
  public:
    int subarrayRanges(vector<int>& arr) {
        // code here
        ll n=arr.size();
        vector<ll>pge(n,-1);
        stack<ll>st;
        for(int i=0;i<n;i++)
        {
            while(!st.empty()&&arr[st.top()]<=arr[i])
            st.pop();
            if(!st.empty())
            pge[i]=st.top();
            st.push(i);
        }
        vector<ll>nge(n,n);
        while(!st.empty())
        st.pop();
        for(int i=n-1;i>=0;i--)
        {
            while(!st.empty()&&arr[st.top()]<arr[i])
            st.pop();
            if(!st.empty())
            nge[i]=st.top();
            st.push(i);
        }
        ll sum=0;
        for(int i=0;i<n;i++)
        {
            long long left=i-pge[i];
            long long right=nge[i]-i;
            sum+=arr[i]*left*right;
        }
        while(!st.empty())
        st.pop();
        vector<ll>pse(n,-1);
        for(int i=0;i<n;i++)
        {
            while(!st.empty()&&arr[st.top()]>=arr[i])
            st.pop();
            if(!st.empty())
            pse[i]=st.top();
            st.push(i);
        }
        vector<ll>nse(n,n);
        while(!st.empty())
        st.pop();
        for(int i=n-1;i>=0;i--)
        {
            while(!st.empty()&&arr[st.top()]>arr[i])
            st.pop();
            if(!st.empty())
            nse[i]=st.top();
            st.push(i);
        }
        for(int i=0;i<n;i++)
        {
            long long left=i-pse[i];
            long long right=nse[i]-i;
            sum-=arr[i]*left*right;
        }
        return sum;
    }
};