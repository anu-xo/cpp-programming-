#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& arr, int low, int high){
    if (low >= high) return;

    int mid = low + (high - low) / 2;

    merge(arr, low, mid);
    merge(arr, mid + 1, high);

    merge(arr, low, mid, high);
}