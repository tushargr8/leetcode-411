// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // for(int i = 1 ; i <= n ; i++){
        //     if(isBadVersion(i)){
        //         return i;
        //     }
        // }

        // return -1;

        //////// binary search

        int i = 1 , j = n;
        
        while(i <= j){
            int mid = j - (j - i)/2 ;

            if(isBadVersion(mid)){
                j = mid-1;
            }else{
                i = mid+1;
            }
        }

        return i;
    }
};