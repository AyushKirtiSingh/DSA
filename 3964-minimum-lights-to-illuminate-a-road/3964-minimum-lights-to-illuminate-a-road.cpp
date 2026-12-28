class Solution {
public:
    int minLights(vector<int>& lights) {

        // Road par total positions ki sankhya
        int n = lights.size();

        // Difference array banaya, initially sab 0 hain
        // n+1 size isliye liya kyunki r+1 par update karna hai
        vector<int> diff(n+1, 0);

        // PART 1: Existing working bulbs ki coverage mark karo
        for(int i = 0; i < n; i++){

            // Agar current position par working bulb hai
            if(lights[i] > 0){

                // Bulb ki leftmost illuminated position
                int l = max(0, i-lights[i]);

                // Bulb ki rightmost illuminated position
                int r = min(n-1, i+lights[i]);

                // Coverage yahan se start hogi
                diff[l]++;

                // Coverage r ke baad end hogi
                diff[r+1]--;
            }
        }

        // PART 2: Prefix Sum lagakar actual coverage nikalo
        for(int i = 1; i < n; i++){

            // Previous coverage ko current position mein add karo
            diff[i] += diff[i-1];
        }

        // Additional bulbs ka minimum count
        int ans = 0;

        // PART 3: Greedy approach se uncovered positions cover karo
        for(int i = 0; i < n; i++){

            // Agar current position kisi working bulb se covered nahi hai
            if(diff[i] == 0){

                // Ek additional bulb install karna padega
                ans++;

                // Bulb ko i+1 position par install karenge
                // Isse i, i+1 aur i+2 cover ho jayenge
                // Agar i+1 road ke bahar hai, toh last position choose hogi

                // i aur uske next 2 positions ko skip kar do
                // Kyunki ye additional bulb inhe cover kar dega
                i += 2;
            }
        }

        // Minimum additional bulbs return karo
        return ans;
    }
};