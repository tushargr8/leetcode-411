class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int>light(101,false);

        for(int i = 0 ; i < n ; i++){
            light[bulbs[i]] = !light[bulbs[i]];
        }

        vector<int>ans;
        for(int i = 1 ; i <= 100 ; i++){
            if(light[i]){
                ans.push_back(i);
            }
        }

        return ans;
    }
};