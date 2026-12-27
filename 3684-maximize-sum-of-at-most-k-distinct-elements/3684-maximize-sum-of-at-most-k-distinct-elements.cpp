class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        int n = nums.size();
        // unordered_map<int,int>mp;

        sort(nums.begin() , nums.end() , greater<int>());
        

        vector<int>ans;
        for(int i = 0 ; i < n ; i++){
            // if(ans.size() < k && mp.find(nums[i]) == mp.end()){
            //     ans.push_back(nums[i]);
            //     mp[nums[i]]++;
            // }

            if(i == 0 || nums[i] != nums[i-1]&& ans.size() < k){
                ans.push_back(nums[i]);
            }

        }

        return ans;
    }
};