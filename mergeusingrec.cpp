#include<iostream>
using namespace std;

void merge(int arr[], int s, int e, int mid) {

    int left = mid - s + 1;
    int right = e - mid;

    int* arr1 = new int[left];
    int* arr2 = new int[right];

    // Copy left part
    int mainIndex = s;

    for(int i = 0; i < left; i++) {
        arr1[i] = arr[mainIndex];
        mainIndex++;
    }

    // Copy right part
    mainIndex = mid + 1;

    for(int i = 0; i < right; i++) {
        arr2[i] = arr[mainIndex];
        mainIndex++;
    }

    // Merge two sorted arrays
    int i = 0;
    int j = 0;
    mainIndex = s;

    while(i < left && j < right) {

        if(arr1[i] < arr2[j]) {
            arr[mainIndex] = arr1[i];
            i++;
        }
        else {
            arr[mainIndex] = arr2[j];
            j++;
        }

        mainIndex++;
    }

    // Remaining elements of left array
    while(i < left) {
        arr[mainIndex] = arr1[i];
        i++;
        mainIndex++;
    }

    // Remaining elements of right array
    while(j < right) {
        arr[mainIndex] = arr2[j];
        j++;
        mainIndex++;
    }

    
}


void mergeSort(int arr[], int s, int e) {

    // Base case
    if(s >= e) {
        return;
    }

    int mid = (s + e) / 2;

    // Sort left half
    mergeSort(arr, s, mid);

    // Sort right half
    mergeSort(arr, mid + 1, e);

    // Merge both halves
    merge(arr, s, e, mid);
}


int main() {

    int arr[] = {7, 2, 4, 3, 1, 5};

    int size = 6;

    int start = 0;
    int end = size - 1;

    mergeSort(arr, start, end);

    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}