#include <iostream>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr){}
};


TreeNode* LowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
    if (!root || root == p || root == q) return root;

    TreeNode* left = LowestCommonAncestor(root -> left, p, q);
    TreeNode* right = LowestCommonAncestor(root -> right, p, q);

    if (left && right) return root;
    return left ? left : right;
}

int main(){
    TreeNode* root = new TreeNode(3);
    root -> left = new TreeNode(5);
    root -> right = new TreeNode(1);
    root -> left -> left = new TreeNode(6);
    root -> left -> right = new TreeNode(2);
    root -> right -> left = new TreeNode(0);
    root -> right -> right = new TreeNode(8);
    root -> left -> right -> left = new TreeNode(7);
    root -> left -> right -> right = new TreeNode(4);
    TreeNode* p = root -> left; // Node with value 5
    TreeNode* q = root -> left -> right -> right; // Node with value 4
    cout << "Lowest Common Ancestor of " << p -> val << " and " << q -> val << " is: " << LowestCommonAncestor(root, p, q) -> val << endl;
    return 0;
}