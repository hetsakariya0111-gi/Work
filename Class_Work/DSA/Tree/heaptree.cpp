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

    return 0;
}