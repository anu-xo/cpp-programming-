#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> st;

    st.push(10);
    st.push(20);
    st.push(30); // 10, 20, 30

    int removed = st.top();
    st.pop();
    cout << "Popped : " << removed << endl; // 30

    st.push(40);
    st.push(50);
    st.push(60); // 10, 20, 40, 50, 60
    
    removed = st.top();
    st.pop();
    cout << "Popped again : " << removed << endl; // 60

    removed = st.top();
    st.pop();
    cout << "Popped again again : " << removed << endl; // 50

    cout << "Peek : " << st.top() << endl; //40
    cout << "Size : " << st.size() << endl; //3

}