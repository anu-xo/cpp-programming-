#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr){}
};

TreeNode* insert(TreeNode* root, int val){
    if (!root) return new TreeNode(val);

    if (val < root -> val) root -> left = insert(root -> left, val);
    else if (val > root -> val) root -> right = insert(root -> right, val);

    return root;
}

TreeNode* serach(TreeNode* root, int val){
    if (!root) return nullptr;
    if (val == root -> val) return root;

    if (val < root -> val) return serach(root -> left, val);
    else if (val > root -> val) return serach(root -> right, val);
    return nullptr;
}

TreeNode* remove(TreeNode* root, int val){
    if(!root) return nullptr;

    if (val < root -> val) root -> left = remove(root -> left, val);
    else if (val > root -> val) root -> right = remove(root -> right, val);

    else{
        if (!root -> left){
            TreeNode* r = root -> right;
            delete root;
            return r;
        }
        if (!root -> right){
            TreeNode* l = root -> left;
            delete root;
            return l;
        }
    else{
        TreeNode* temp = root -> right;
        while (temp -> left) temp = temp -> left;
        root -> val = temp -> val;
        root -> right = remove(root -> right, temp -> val);
    }

    }return root;

}

TreeNode* inorder(TreeNode* root, vector<int>& ans){
    if (!root) return nullptr;
    inorder(root -> left, ans);
    ans.push_back(root -> val);
    inorder(root -> right, ans);
    return root;
}

int main(){
    TreeNode* root = nullptr;
    vector<int> ans;

    root = insert(root, 5);
    root = insert(root, 6);
    root = insert(root, 7);
    root = insert(root, 8);
    root = insert(root, 9);
    root = insert(root, 10);

    int key = 8;
    cout << "Deleting node with value: " << key << endl;
    root = remove(root, key);

    inorder(root, ans);

    cout << "Inorder traversal after deletion: ";
    for (int i : ans) cout << i << " ";
}