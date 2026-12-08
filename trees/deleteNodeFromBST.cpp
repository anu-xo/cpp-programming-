#include <iostream>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL)   {}
};

TreeNode* deleteNode(TreeNode* root, int key){
    if (!root) return nullptr;

    if(key < root -> val) root -> left = deleteNode(root -> left, key);

    else if(key > root -> val) root -> right = deleteNode(root -> right, key);

    else{
        if (!root -> left) {
            TreeNode* r = root -> right;
            delete root;
            return r;
        }
        if (!root -> right){
            TreeNode* l = root -> left;
            delete root;
            return l;
        }

        TreeNode* success = root -> right;
        while (success -> left) success = success -> left;
        root -> val = success -> val;
        root -> right = deleteNode(root -> right, success -> val);
    }

    return root;

}

int main(){
    TreeNode* root = new TreeNode(5);
    root -> left = new TreeNode(3);
    root -> right = new TreeNode(6);
    root -> left -> left = new TreeNode(2);
    root -> left -> right = new TreeNode(4);
    root -> right -> right = new TreeNode(7);

    int key = 3;
    cout << "Deleting node with value: " << key << endl;
    root = deleteNode(root, key);

    // Function to print the inorder traversal of the tree
    std::function<void(TreeNode*)> inorderTraversal = [&](TreeNode* node) {
        if (!node) return;
        inorderTraversal(node->left);
        cout << node->val << " ";
        inorderTraversal(node->right);
    };

    cout << "Inorder traversal after deletion: ";
    inorderTraversal(root);
    cout << endl;

    return 0;
}