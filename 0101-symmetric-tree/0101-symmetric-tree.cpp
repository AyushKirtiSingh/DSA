class Solution {
public:

    // Ye helper function 2 nodes ko compare karega
    // root1 = left subtree ka node
    // root2 = right subtree ka node

    bool symmetry(TreeNode* root1, TreeNode* root2){

        // CASE 1:
        // Agar dono nodes NULL hain,
        // matlab dono taraf structure same hai
        // Isliye symmetric return karenge
        if(root1==NULL && root2==NULL){
            return true;
        }

        // CASE 2:
        // Agar root1 NULL hai lekin root2 present hai,
        // toh dono sides ka structure different hai
        if(root1==NULL && root2!=NULL){
            return false;
        }

        // CASE 3:
        // Agar root1 present hai lekin root2 NULL hai,
        // toh bhi structure different hai
        if(root1!=NULL && root2==NULL){
            return false;
        }

        // CASE 4:
        // Dono nodes present hain,
        // ab unki values compare karenge
        // Agar values different hain toh symmetric nahi hai
        if(root1->val != root2->val){
            return false;
        }

        // CASE 5:
        // Left node ka LEFT child compare hoga
        // Right node ke RIGHT child se
        bool ans1 = symmetry(root1->left,root2->right);

        // CASE 6:
        // Left node ka RIGHT child compare hoga
        // Right node ke LEFT child se
        bool ans2 = symmetry(root2->left,root1->right);

        // CASE 7:
        // Dono mirror comparisons true hone chahiye
        // Tabhi poora tree symmetric hoga
        if(ans1==true && ans2==true){
            return true;
        }
        else{
            return false;
        }

    }

    // Main function
    bool isSymmetric(TreeNode* root) {

        // Agar tree empty hai toh symmetric hai
        if(root==NULL){
            return true;
        }

        // Root ke left aur right subtrees ko compare karo
        return symmetry(root->left,root->right);
    }
};
