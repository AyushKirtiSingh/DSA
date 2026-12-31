// Star Graph mein ek hi center node hota hai.
// Baaki saare nodes directly center node se connected hote hain.

// Isliye center node har edge mein present hota hai.

// Humein sirf first two edges check karni hain.

// Example 1:
// edges = [[1,2], [2,3], [2,4], [2,5]]
// First edge = [1,2]
// Second edge = [2,3]
// Dono edges mein 2 common hai.
// Isliye 2 center node hai.

// Example 2:
// edges = [[1,2], [3,1], [1,4]]
// First edge = [1,2]
// Second edge = [3,1]
// Dono edges mein 1 common hai.
// Isliye 1 center node hai.

// Important:
// First two edges ka common vertex hi center hoga.
// Baaki edges check karne ki zarurat nahi hai.

// Time Complexity: O(1)
// Space Complexity: O(1)

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        if(edges[0][0]==edges[1][0] || edges[0][0]==edges[1][1]){
            return edges[0][0];
        }
        else{
            return edges[0][1];
        }
    }
};