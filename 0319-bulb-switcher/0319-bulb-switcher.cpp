class Solution {
public:
    int bulbSwitch(int n) {
        // if(n <= 1)return n;

        // vector<bool>arr(n,true);
        // for(int i = 2 ; i <= n ; i++){
        //     for(int j = i-1 ; j < n ; j += i){
        //         arr[j] = !arr[j];
        //     }
        // }

        // int count = 0;
        // for(int i = 0 ; i < n ; i++){
        //     if(arr[i] == true){
        //         count++;
        //     }
        // }

        // return count;


        // if(n <= 1)return n;

        // vector<long long>factors(n+1,0);

        // for(int i = 1 ; i <= n ; i++){
        //     long long count =0;
        //     for(int j = 1 ; j * j <= i ; j++){
        //         if(i % j == 0){
        //             if(j == i/j){
        //                 count++;
        //             }else{
        //                 count += 2;
        //             }
        //         }
        //     }
        //     factors[i] = count;
        // }

        // int ans = 0;
        // for(int i = 1 ; i < n+1 ; i++){
        //     if(factors[i] % 2 != 0){
        //         ans++;
        //     }
        // }

        // return ans;


        /////
        //////      optimal
        /////

        return sqrt(n);

    }
};