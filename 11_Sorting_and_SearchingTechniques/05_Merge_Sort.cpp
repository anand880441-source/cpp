#include <iostream>
#include <vector>

using namespace std;

void insertElement(vector<int> &arr){
    int n;
    cout << "Entr number: ";
    cin >> n;

    while (n != -1){
        arr.push_back(n);
        cout << "Enter number: ";
        cin >> n;
    }
}

void displayArr(vector<int> arr){
    cout << "[";
    for (int i = 0; i < arr.size(); i++){

        if (i == arr.size() - 1) cout << arr[i];
        else cout << arr[i] << ", ";
    }
    cout << "]";
}

void merge(vector<int> &arr, int left, int right, int mid){
    vector<int> arr1, arr2;

    for(int i = left; i <= mid; i++){
        arr1.push_back(arr[i]);
    }

    for(int i = mid + 1; i <= right; i++){
        arr2.push_back(arr[i]);
    }

    int i = 0;
    int j = 0;

    int k = left;

    while(i < arr1.size() && j < arr2.size()){
        if(arr1[i] > arr2[j]){
            arr[k] = arr2[j];
            j++;
        }else{
            arr[k] = arr1[i];
            i++;
        }
        k++;
    }

    while(i < arr1.size()){
        arr[k] = arr1[i];
        i++;
        k++;
    }
    while(j < arr2.size()){
        arr[k] = arr2[j];
        j++;
        k++;
    }
    
}

void mergeSort(vector<int> &arr, int left, int right){

    if (left == right) return;
    
    int mid = left + (right - left) / 2;

    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    merge(arr, left, right, mid);
}

void mergeSortHelper(vector<int> &arr){
    int left = 0;
    int right = arr.size() - 1;
    mergeSort(arr, left, right);
}

int main(){
    vector<int> arr;

    insertElement(arr);
    cout << endl;

    cout << "Original Array : ";
    displayArr(arr);
    cout << endl;

    mergeSortHelper(arr);

    cout << "Sorted array: ";
    displayArr(arr);
    cout << endl;
}