#include<iostream>
using namespace std;

class Node {
  public:
    int rootValue;
    Node* left;
    Node* right;

  Node(int value){
    rootValue = value;
    left = nullptr;
    right = nullptr;
  }
};

int nodeCount = 0;

Node* createBinaryTree(){
  int rootKiValue;
  cout << "Enter Root Ki Value: " << endl;
  cin >> rootKiValue;

    if(rootKiValue == -1){
        return nullptr;
    }

    nodeCount++;
    
  Node* root = new Node(rootKiValue);
  // cout << root -> rootValue << endl;
  // cout << root -> left << endl;
  // cout << root -> right << endl;

   cout << "Enter value fro left child of node value: " << rootKiValue << endl;
   root -> left = createBinaryTree();
    
   cout << "Enter value fro right child of node value: " << rootKiValue << endl;
   root -> right = createBinaryTree();

   return root;
    
};

int main(){

  createBinaryTree();

  cout << "Total Nodes in the tree are : " << nodeCount << endl;

  return 0;
}