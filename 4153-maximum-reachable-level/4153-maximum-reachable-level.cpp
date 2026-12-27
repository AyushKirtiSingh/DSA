class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int level = x;  // Starting level ko store kiya.

        // Jab tak current level ke according enough time hai aur level 100 se kam hai, loop chalega.
        while((level<70 && t>=fastRate) || (level>=70 && t>=slowRate) && level<100){
            if(level<70){
                level++;       // Level 70 se neeche hai, toh fast rate se level increase karo.
                t -= fastRate; // Fast rate ka time total time se minus karo.
            }

            else if(level>=70){
                level++;       // Level 70 ya usse upar hai, toh slow rate se level increase karo.
                t -= slowRate; // Slow rate ka time total time se minus karo.
            }
        }

        return level; // Finally maximum reached level return karo.
    }
};