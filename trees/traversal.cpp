#include <iostream>
#include <bits/stdc++.h>

using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

int height(TreeNode* root){
    if(!root) return 0;
    return 1 + max(height(root -> left), height(root -> right));
}

int sumOfNodes(TreeNode* root){
    if(!root) return 0;
    int left = sumOfNodes(root -> left);
    int right = sumOfNodes(root -> right);
    return left + right + root -> val;
}

bool iscountLeaves(TreeNode* root){
    if(!root) return false;
    if(!root -> left && !root -> right) return true;
    return iscountLeaves(root -> left) + iscount   Leaves(root -> right);
}

void preorder(TreeNode* root){
if(!root) return;
cout << root -> val << endl;
preorder (root -> left);
preorder (root -> right);
}

void inorder(TreeNode* root){
if(!root) return;
inorder (root -> left);
cout << root -> val << endl;
inorder (root -> right);
}

void postorder(TreeNode* root){
if(!root) return;
postorder (root -> left);
postorder (root -> right);
cout << root -> val << endl;
}

void destroyTree(TreeNode* root){
    if (!root) return;
    destroyTree(root -> left);
    destroyTree(root -> right);
    delete root;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root -> left = new TreeNode(2);
    root -> right = new TreeNode(3);
    root -> left -> left = new TreeNode(4);
    root -> left -> right = new TreeNode(5);
    root -> right -> left = new TreeNode(6);
    root -> left -> right -> left = new TreeNode(7);
    cout << "Height of the tree: " << height(root) << endl;
    cout << "Sum of nodes in the tree: " << sumOfNodes(root) << endl;
    cout << "Number of leaves in the tree: " << countLeaves(root) << endl;
    cout << "Preorder Traversal: "<< endl;
    preorder(root);
    cout << "Inorder Traversal: " << endl;
    inorder(root);
    cout << "Postorder Traversal: " << endl;
    postorder(root);
    cout << "Destroying the tree..." << endl;
    destroyTree(root);
}