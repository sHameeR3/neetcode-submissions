class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int>ans(temperatures.size(),0);
        stack<int>st;
        for(int i=0;i<temperatures.size();i++){
            while(!st.empty()&&temperatures[i]>temperatures[st.top()]){
                int p = st.top();
                st.pop();
                ans[p]=i-p;
            }
            st.push(i);
            
        }
        return ans;
    }
};
