class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
         stack<double>st;
         vector<pair<int,double>>val;
         for(int i=0;i<position.size();i++){
            double p = (double)(target - position[i])/speed[i];
            val.push_back({position[i],p});
         }
         sort(val.rbegin(),val.rend());
         for(int i=0;i<val.size();i++){
            double curr = val[i].second;
            if(st.empty()||curr>st.top()){
                st.push(val[i].second);
            }
            
            }
         return st.size();
    }
};
