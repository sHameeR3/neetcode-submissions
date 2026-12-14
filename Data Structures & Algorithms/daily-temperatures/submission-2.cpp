class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        // Initialize answer vector with 0s (default if no warmer day is found)
        vector<int> ans(n, 0); 
        // Stack stores indices of temperatures in decreasing order
        stack<int> st; 

        for (int i = 0; i < n; i++) {
            // While current temp is warmer than the temp at the index on top of stack
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int prevIndex = st.top();
                st.pop();
                ans[prevIndex] = i - prevIndex;
            }
            st.push(i);
        }

        return ans;
    }
};
