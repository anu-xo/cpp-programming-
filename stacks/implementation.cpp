#include <iostream>
using namespace std;

class arrayStack
{
private:
    int arr[100];
    int topIndex;

public:
    arrayStack()
    {
        topIndex = -1;
    }
    bool isEmpty()
    {
        return topIndex == -1;
    }
    bool isFull()
    {
        return topIndex == 99;
    }
    void push(int (x)){
        if (isFull())
        {
            cout << "Stack is full : " << x << endl;
            return;
        }
        topIndex++;
        arr[topIndex] = x;
    }
    int pop(){
        if (isEmpty()){
            cout << "Stack is empty : " << endl;
            return -1;
        }
        int val = arr[topIndex];
        topIndex--;
        return val;
    }

    int peak(){
        if(isEmpty()){
            cout << "Stack is empty : " << endl;
            return -1;
        }
        return arr[topIndex];
    }

    int size(){
        return topIndex +1;
    }
};

int main(){
    arrayStack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.pop();
    cout << "Popped : " << st.peak() << endl;
    cout << "Peek : " << st.peak() << endl;
    cout << "Size : " << st.size() << endl;

}