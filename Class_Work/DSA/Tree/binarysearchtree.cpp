#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    
    Node(int d){
        data = d;
        left = nullptr;
        right = nullptr;
    }
};

Node* createBST(Node* root , int data){
    
    if(root == nullptr){
        return new Node(data);
    }
    
    if(data < root->data){
        root->left  = createBST(root->left,data);
    }
    if(data > root->data){
        root->right = createBST(root->right,data);
    }
    
    return root;
}


int main()
{
    
    Node* root = NULL;
    
    int value;
    cin >> value;
    
    while(value != -1){
        root = createBST(root , value);
        cin >> value;
        
    }
    
    cout << "root" << root->data << endl;
    cout << "root->left: " << root->left->data << endl;
    cout << "root->right: " << root->right->data << endl;

    return 0;
}