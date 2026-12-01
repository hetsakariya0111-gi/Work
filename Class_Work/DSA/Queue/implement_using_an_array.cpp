#include<iostream>
#include<queue>
using namespace std;

int arr[5];
int index = 0;
int f = 0;
bool b = false;

void enqueue(int value){
    if(b == false){
        arr[index] = value;
        cout << "Value is : " << value << " And index is :" << index << endl;
        index++;
        b = true;
    }else if(index < 5 && index != f){
        arr[index] = value;
        cout << "Value is : " << value << " And index is :" << index << endl;
        index++;
    }else{
        index = 0;
        if(index != f){
            arr[index] = value;
            cout << "Value is : " << value << " And index is :" << index << endl;
            index++;
        }else{
            cout << "Queue Overflow Error." << endl;
        }
    }
}

void dequeue(){
    f++;
    if(f == 5){
        f = 0;
    }
    cout << "The front on index at :" << f << endl;
}

void front(){
    cout << "Front of queue is : " << arr[f] << endl;
}

int main(){

  enqueue(10);
  enqueue(20);
  enqueue(30);
  
  front();
  
  dequeue();
  
  front();
  
  enqueue(40);
  enqueue(50);
  
  dequeue();
  dequeue();
  
  enqueue(60);
  enqueue(70);
  
  front();
  
  dequeue();
  
  front();
  
  dequeue();
  
  front();
  
  enqueue(80);
  enqueue(90);
  enqueue(100);
  enqueue(110);
  
//   dequeue();
  
//   front();
  
//   dequeue();
  
//   front();
  
//   dequeue();
  
//   front();


  return 0;
} 