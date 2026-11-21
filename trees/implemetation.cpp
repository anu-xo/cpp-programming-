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

int countLeaves(TreeNode* root){
    if(!root) return 0;
    if(!root -> left && !root -> right) return 1;
    return countLeaves(root -> left) + countLeaves(root -> right);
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
}