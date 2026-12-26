class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int arr[51] ;
        fill(arr , arr + 51 , 0);

        for(int i = 0 ; i < nums.size() ; i++){
            arr[nums[i]]++;
        }

        int ans = 0;
        for(int i = 1 ; i <= 50 ; i++){
            if(arr[i] == 2){
                ans ^= i;
            }
        }

        return ans;

    }
};