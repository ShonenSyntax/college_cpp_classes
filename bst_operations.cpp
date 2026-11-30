#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

void inorder(Node* root){
    if(root==nullptr)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

Node* insert(Node* root,int value){
    if(root==nullptr)
        return new Node(value);
    else if(root->data > value)
        root->left = insert(root->left,value);
    else if(root->data < value)
        root->right = insert(root->right,value);
    
    return root;
}

bool search(Node* root,int value){
    if(root==nullptr)
        return false;
    else if(root->data==value)
        return true;
    else{
        if(root->data<value)
            return search(root->right,value);
        else if(root->data>value)
            return search(root->left,value);
    }
    return false;
}

Node* deleteNode(Node* root,int value){
    if(root==nullptr)
        return nullptr;

    //Find the node
    if(root->data < value)
        root->right=deleteNode(root->right,value);
    else if(root->data > value)
        root->left=deleteNode(root->left,value);

    else{
        //Case 1 and 2: Zero or One child
        if(root->left == nullptr){
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if(root->right == nullptr){
            Node* temp = root->left;
            delete root;
            return temp;
        }

        //Case 3: 2 children
        //using inorder successor
        Node* temp = root->right;
        while(temp->left != nullptr){
            temp = temp->left;
        }
        root->data = temp->data;
        root->right = deleteNode(root->right,temp->data);
    }
        return root;
}

int main(){
    Node* root = nullptr;
    root = insert(root,50);
    root = insert(root,30);
    root = insert(root,70);
    root = insert(root,20);
    root = insert(root,40);
    root = insert(root,60);
    root = insert(root,80);
    root = insert(root,65);

    inorder(root);
    cout << endl;
    cout << search(root,25) << endl;
    cout << search(root,80) << endl;
    
    root = deleteNode(root, 20);  // No children
    root = deleteNode(root, 60);  // One child
    root = deleteNode(root, 50);  // Two children

    inorder(root);

    return 0;
}