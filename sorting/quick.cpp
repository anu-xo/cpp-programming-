#include <iostream>
#include <vector>
using namespace std;

int partitionLine(vector<int>& arr, int low, int high){
    int r = low + rand() % (high - low + 1);
    swap(arr[r], arr[high]);
    int pivot = arr[high];
    int i = low;
    for (int j = low; j < high; j++){
        if (arr[j] <= pivot){
            swap(arr[i], arr[j]);
            i++;
        }
    }

    swap(arr[i], arr[high]);
    return i;
}

void quickSort(vector<int>& arr, int low, int high){
    if (low >= high) return;
    int p = partitionLine(arr, low, high);
    quickSort(arr, low, p - 1);
    quickSort(arr, p + 1, high);
}