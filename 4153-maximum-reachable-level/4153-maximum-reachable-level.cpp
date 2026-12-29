class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t > 0){
            if(x < 70){
                if(t >= fastRate){
                    t -= fastRate;
                }else{
                    break;
                }
            }else{
                if(t >= slowRate){
                    t -= slowRate;
                }else{
                    break;
                }
            }

            x++;
            if(x >= 100)break;
        }
        if(x > 100){return 100;}
        return x;
    }
};