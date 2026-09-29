#include <iostream>
using namespace std;

class Node{
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = nullptr;
    }
};

class LinkedStack{
    private:
    Node* topNode;
    int count;

    public:
    LinkedStack(){
        topNode = nullptr;
        count = 0;
    }
    bool isEmpty(){
        return topNode == nullptr;
    }
    void push (int val){
        Node* newNode = new Node(val);
        newNode -> next = topNode;
        topNode = newNode;
        count++;
    }
    int pop(){
        if(isEmpty()){
            cout << "Stack is empty " << endl;
            return -1;
        }
        Node* temp = topNode;
        int val = temp -> data;
        topNode = topNode -> next;
        delete temp;
        count--;
        return val;
    }

    int peak(){
        if(isEmpty()){
            cout << "Stack is empty " << endl;
            return -1;
        }
        return topNode -> data;
    }
    int size(){
        return count;
    }
    ~LinkedStack(){
        while(!isEmpty()){
            pop();
        }
    }
};

