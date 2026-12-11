#include <iostream>
using namespace std;

struct AVLNode{
    int val;
    AVLNode* left;
    AVLNode* right;
    int height;
    AVLNode(int x) : val(x), left(nullptr), right(nullptr), height(1){}
};

int h(AVLNode* node){
    if (!node) return 0;
    return node -> height;
}

void update(AVLNode* node) {
    if (node) {
        node -> height = 1 + max(h(node ->left) , h(node -> right));
    }
}

int balance(AVLNode* node){
    if (!node) return 0;
    return h(node -> left) - h(node -> right);
}

AVLNode* rightRotate(AVLNode* y){
    AVLNode* x = y -> left;
    AVLNode* z = x -> right;
    x -> right = y;
    y -> left = z;
    update(y);
    update(x);
    return x;
}

AVLNode* leftRotate(AVLNode* x){
    AVLNode* y = x -> right;
    AVLNode* z = y -> left;
    y -> left = x;
    x -> right = z;
    update(x);
    update(y);
    return y;
}

int main(){
    AVLNode* root = new AVLNode(10);
    root = leftRotate(root);
    return 0;
    
}