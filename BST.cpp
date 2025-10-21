// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    
    Node(int value){
        data = value;
        left=right=nullptr;
    }
    
};

class Tree{
public:
    Node* root;
    
    Tree(){
        root = nullptr;
    }
    
    Node* insert(Node* node, int value){
        if (node==nullptr){
            return new Node(value);
        }
        if (value< node->data){
            node->left =insert(node->left, value);
        }else node->right = insert(node->right, value);
        return node;
    }
    
    void inOrderTrav(Node* node){
        if (node!=nullptr){
            inOrderTrav(node->left);
            cout<< node->data<<" ";
            inOrderTrav(node->right);
        }
    }
    
    void preOrderTrav(Node* node){
        if (node!=nullptr){
            cout<< node->data<<" ";
            preOrderTrav(node->left);
            preOrderTrav(node->right);
        }
    }
    
    void postOrderTrav(Node* node){
        if (node!=nullptr){
            postOrderTrav(node->left);
            postOrderTrav(node->right);
            cout<< node->data<<" ";
        }
    }
};

int main() {
    // Write C++ code here
    std::cout << "Try programiz.pro";

    return 0;
}
