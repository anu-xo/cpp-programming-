#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    
    TreeNode(int x) : val(x), left(nullptr), right(nullptr){}
};

int diameter = 0;

int heightHelper(TreeNode* root){
    if (!root) return 0;

    int left = heightHelper(root -> left);
    int right = heightHelper(root -> right);

    diameter = max(diameter, left + right);
    return 1 + max(left, right);
}

int diameterOfBinaryTree(TreeNode* root){
    heightHelper(root);
    return diameter;
}

int check(TreeNode* root){
    if (!root) return 0;

    int left = check(root -> left);
    if (left == -1) return -1;

    int right = check(root -> right);
    if (right == -1) return -1;

    if (abs(left - right) > 1) return -1;
    return 1 + max(left, right);
}

bool isBalanced(TreeNode* root){
    return check(root) != -1;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root -> left = new TreeNode(2);
    root -> right = new TreeNode(3);
    root -> left -> left = new TreeNode(4);
    root -> left -> right = new TreeNode(5);
    root -> right -> left = new TreeNode(6);
    root -> left -> right -> left = new TreeNode(7);
 


    cout << diameterOfBinaryTree(root) << endl;
    cout << isBalanced(root) << endl;
    return 0;

}



