class Solution {
public:
    // Recursive function to find the maximum path sum
    // for a given subtree rooted at 'root'
    // The variable 'maxi' is a reference parameter
    // updated to store the maximum path sum encountered
    int findMaxPathSum(TreeNode* root, int& maxi) {
        // Base case: If the current node is null, return 0
        if (root == nullptr) {
            return 0;
        }
 
        // Calculate the maximum path sum
        // for the left and right subtrees
        int leftMaxPath = std::max(0, findMaxPathSum(root->left, maxi));
        int rightMaxPath = std::max(0, findMaxPathSum(root->right, maxi));
 
        // Update the overall maximum
        // path sum including the current node
        maxi = std::max(maxi, leftMaxPath + rightMaxPath + root->data);
 
        /*Return the maximum sum considering
        only one branch (either left or right)
        along with the current node */
        return std::max(leftMaxPath, rightMaxPath) + root->data;
    }
 
    // Function to find the maximum
    // path sum for the entire binary tree
    int maxPathSum(TreeNode* root) {
        // Initialize maxi to the
        // minimum possible integer value
        int maxi = INT_MIN;
 
        // Call the recursive function to
        // find the maximum path sum
        findMaxPathSum(root, maxi);
 
        // Return the final maximum path sum
        return maxi;
    }
};