
#include<iostream>
using namespace std;

class Node {
public:
    int rootValue;
    Node* left;
    Node* right;

    Node(int value) {
        rootValue = value;
        left = nullptr;
        right = nullptr;
    }
};

int countNode = 0;
int countNullNode = 0;
int countLeafNode = 0;
int countNonLeafNode = 0;
int countSingleChildNode = 0;

Node* createBinaryTree() {
    int rootKiValue;

    cout << "Enter Root Ki Value: " << endl;
    cin >> rootKiValue;

    if (rootKiValue == -1) {
        countNullNode++;
        return nullptr;
    }

    countNode++;

    Node* root = new Node(rootKiValue);

    cout << "Enter value for left child of node: "
         << rootKiValue << endl;

    root->left = createBinaryTree();

    cout << "Enter value for right child of node: "
         << rootKiValue << endl;

    root->right = createBinaryTree();

    return root;
}

// Count Leaf Nodes
void leafNodeCount(Node* root) {

    if (root == nullptr) {
        return;
    }

    if (root->left == nullptr && root->right == nullptr) {
        countLeafNode++;
    }

    leafNodeCount(root->left);
    leafNodeCount(root->right);
}

// Count Non Leaf Nodes
void nonLeafNodeCount(Node* root) {

    if (root == nullptr) {
        return;
    }

    if (!(root->left == nullptr) || !(root->right == nullptr)) {
        countNonLeafNode++;
    }

    nonLeafNodeCount(root->left);
    nonLeafNodeCount(root->right);
}

// Count Single Child Nodes
void singleChildNodeCount(Node* root) {

    if (root == nullptr) {
        return;
    }

    if (!(root->left == nullptr) && root->right == nullptr) {
        countSingleChildNode++;
    }

    singleChildNodeCount(root->left);
    singleChildNodeCount(root->right);
}

int main() {

    Node* root = createBinaryTree();

    leafNodeCount(root);
    nonLeafNodeCount(root);
    singleChildNodeCount(root);

    cout << "\nTotal Nodes: " << countNode << endl;
    cout << "Total Null Nodes: " << countNullNode << endl;
    cout << "Total Leaf Nodes: " << countLeafNode << endl;
    cout << "Total Non Leaf Nodes: " << countNonLeafNode << endl;
    cout << "Total Single Child Nodes: " << countSingleChildNode << endl;

    return 0;
}
