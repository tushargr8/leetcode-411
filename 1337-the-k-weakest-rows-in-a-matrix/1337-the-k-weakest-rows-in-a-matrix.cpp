class Soldier{
public:
    int idx;
    int count;

    Soldier(int idx , int count){
        this -> idx = idx;
        this -> count = count;
    }

    bool operator < (const Soldier& obj)const{
        if(this-> count == obj.count){
            return this->idx > obj.idx;
        }

        return this -> count > obj.count;
    }
};
class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        // int n = mat.size();
        // int m = mat[0].size();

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

        // vector<pair<int,int>>temp;
        // for(int i = 0 ; i < n ; i++){
        //     int low = 0 , high = m-1;
        //     while(low <= high){
        //         int mid = high - (high - low)/2;

        //         if(mat[i][mid] == 0){
        //             high = mid - 1;
        //         }else{
        //             low = mid+1;
        //         }
        //     }

        //     temp.push_back({low , i});
        // }

        // sort(temp.begin() , temp.end());

        // vector<int>ans;
        // for(int i =0 ; i < k ; i++){
        //     ans.push_back(temp[i].second);
        // }

        // return ans;

        ///////
        /////////// using priority_queue
        ///////
        
        int n = mat.size();
        vector<Soldier>sol;

        for(int i = 0 ; i < n ; i++){
            int left = 0 , right = mat[i].size()-1;

            while(left <= right){
                int mid = right - (right - left)/2 ;

                if(mat[i][mid] == 0){
                    right = mid - 1;
                }else{
                    left = mid + 1;
                }
            }

            sol.push_back(Soldier(i , left));
        }

        priority_queue<Soldier>pq(sol.begin() , sol.end());

        vector<int>ans;
        for(int i = 0 ; i < k ; i++){
            ans.push_back(pq.top().idx);
            pq.pop();
        }

        return ans;
    }
};