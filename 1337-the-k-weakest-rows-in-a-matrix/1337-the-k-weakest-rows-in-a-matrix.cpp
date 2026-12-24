class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        int m = mat[0].size();

        // for(int i = 0 ; i < n ; i++){
        //     int j = 0;
        //     while(j < m && mat[i][j] == 1){
        //         j++;
        //     }

        //     mat[i][0] = j+1;
        //     mat[i][m-1] = i;
        // }

        // sort(mat.begin() , mat.end());
        
        // vector<int>ans;
        // for(int i = 0 ; i < k ; i++){
        //     ans.push_back(mat[i][m-1]);
        // }

        // return ans;


        /////////
        /////////////
        ////////

        vector<pair<int,int>>temp;
        for(int i = 0 ; i < n ; i++){
            int low = 0 , high = m-1;
            while(low <= high){
                int mid = high - (high - low)/2;

                if(mat[i][mid] == 0){
                    high = mid - 1;
                }else{
                    low = mid+1;
                }
            }

            temp.push_back({low , i});
        }

        sort(temp.begin() , temp.end());

        vector<int>ans;
        for(int i =0 ; i < k ; i++){
            ans.push_back(temp[i].second);
        }

        return ans;
    }
};