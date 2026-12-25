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

void mergeHalf(vector<int>& a, int low,int mid, int high){
    vector<int> temp;
    int i = low, j = mid + 1;
    while (i <= mid && j < = high){
        if (a[i] <= a[j]){
            temp.push_back(a[i++]);
        }
        else{
            temp.push_back(a[j++]);
        }
    }

    while ( i <= mid){
        temp.push_back(a[i++]);
    }

    while( j <= high){
        temp.push_back(a[j++]);
    }

    for (int k = low; k <= high; k++){
        a[low+k] = temp[k];
    }
}

void mergeSort(vector<int>& arr, int low, int high){
    if (low >= high) return;
    int mid = low + (high - low)/2;
    mergeSort(arr, low, mid);
    mergeSort(arr, mid + 1, high);
    mergeHalf(arr, low, mid, high);
}