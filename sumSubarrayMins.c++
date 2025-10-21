class Solution {
public:
     vector<int> prevSmallerElements(const vector<int>& arr) {
        int n = arr.size();
        vector<int> pse(n, -1); // previous smaller
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) st.pop();
            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pse;
    }

    vector<int> nextSmallerElements(const vector<int>& arr) {
        int n = arr.size();
        vector<int> nse(n, n); // next smaller, n if none
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }
    int sumSubarrayMins(vector<int>& arr) {
        vector<int> pse = prevSmallerElements(arr);
        vector<int> nse = nextSmallerElements(arr);
        int n=arr.size();
        long long total=0;
        long long mod=1e9+7;
        for(int i=0;i<n;i++){
        long long left=i-pse[i];
        long long right=nse[i]-i;
        total+=(right*left*arr[i]*1LL)%mod;
        total=total%mod;
        }
        return total;
    }
};
