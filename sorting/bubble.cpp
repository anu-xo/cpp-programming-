#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int>& arr){
    int n = arr.size();
    for (int i = 0; i < n -1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

int main(){
    int n ;
    cout << "Number of elements to be inserted: ";
    cin >> n;
    for (int i = 0; i < n; i++){
        cout << "Enter height of zombiee: " << i + 1 << endl;
    }
    vector<int> arr(n);
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++){
        cout << "Heights are: " << endl;
        cout << arr[i] << endl;
    }
    bubbleSort(arr);
    for (int i = 0; i < n; i++){
        cout << "Sorted heights are: " << endl;
        cout << arr[i] << endl;
    }
    return 0;``
}