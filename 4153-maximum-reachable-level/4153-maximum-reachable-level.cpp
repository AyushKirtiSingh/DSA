class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int level = x;

        while((level<70 && t>=fastRate) || (level>=70 && t>=slowRate) && level<100){
            if(level<70){
                level++;
                t -= fastRate;
            }

            else if(level>=70){
                level++;
                t -= slowRate;
            }
        }

        return level;
    }
};