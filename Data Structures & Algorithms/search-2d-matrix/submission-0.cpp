class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int>p;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[i].size();j++){
                p.push_back(matrix[i][j]);
            }
        }
        int low=0;
        int high=p.size()-1;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(p[mid]==target){
                return 1;
            }
            if(p[mid]>target){
                high=mid-1;
            }
            else{
                low=mid+1;
            }

        }
        return 0;
    }
    
};
