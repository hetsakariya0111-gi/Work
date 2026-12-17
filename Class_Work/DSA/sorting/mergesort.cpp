#include <iostream>
#include <vector>
using namespace std;


void insertElement(vector<int> &arr){
    int num;
    cout<<"Enter element to sort: " << endl;
    cin>>num;
    while(num != -1){
        arr.push_back(num);
        cout<<"Enter next element to sort: " << endl;
        cin>>num;
    }
}

void merge(vector<int> &arr, int startIndex, int endIndex, int mid){
    vector<int> arr1, arr2;
    
    for(int i = startIndex; i <= mid; i++){
        arr1.push_back(arr[i]);
    }
    
    for(int i = mid + 1; i <= endIndex; i++){
        arr2.push_back(arr[i]);
    }
    
    int i = 0;
    int j = 0;
    
    int k = startIndex;
    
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

void mergeSort(vector<int> &arr, int startIndex, int endIndex){
    
    if(startIndex == endIndex){
        return;
    }
    int mid = startIndex + (endIndex - startIndex) / 2;
    
    mergeSort(arr, startIndex, mid);
    mergeSort(arr, mid + 1, endIndex);
    
    merge(arr, startIndex, endIndex, mid);
}

void mergeSortHelper(vector<int> &arr){
    int startIndex = 0;
    int endIndex = arr.size() - 1;
    mergeSort(arr, startIndex, endIndex);
    
}

void printData(vector<int> arr){
    cout<<"Data : "<<" ";
    for(int i = 0; i < arr.size(); i++){
        cout<<arr[i]<<" ";
    }
}
int main()
{
    vector<int> arr;
    insertElement(arr);
    mergeSortHelper(arr);
    printData(arr);
    
    return 0;
}