#include <iostream>
#include <vector>
using namespace std;

vector<int> arr;

void insert(int data){
    arr.push_back(data);
    
    int currIndex = arr.size()-1;
    
    while(currIndex > 0){
        int parentIndex = (currIndex-1)/2;
        
        if(arr[parentIndex] < arr[currIndex]){
            swap(arr[parentIndex], arr[currIndex]);
            
            currIndex = parentIndex;
        }else{
            break;
        }
    }
}

void deleteNode(){
    arr[0]= arr[arr.size()-1];
    arr.pop_back();
    
    int currentIndex = 0;
    while(currentIndex < arr.size()){
        int largest = currentIndex;
        
        int leftChild = 2 * currentIndex + 1;
        int rightChild = 2 * currentIndex + 2;
        
            if(arr[largest] < arr[leftChild] && leftChild < arr.size()){
            largest = leftChild;
        }
        
        if(arr[largest] < arr[rightChild] && rightChild < arr.size()){
            largest = rightChild;
        }
        
        
        
        
        swap(arr[currentIndex],arr[largest]);
        if(largest == currentIndex){
            break;
        }
        currentIndex = largest;
    }
}

void display(){
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
}

int main()
{
    int data;
    cout<< "Enter data to insert: " << endl;
    cin >> data;
    
    while(data != -1){
        insert(data);
        cout<< "Enter data to insert: " << endl;
        cin >> data;
    };
    
    display();
    deleteNode();
    display();

    return 0;
}