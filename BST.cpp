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
    
    bool search(Node* node, int value){
        if (node==nullptr){
            return false;
        }
        if (node->data==value){
            return true;
        }else if (value<node->data){
            return search(node->left, value);
        } else return search(node->right, value);
    }
    
    Node* findMin(Node* node){
        while (node->left != nullptr){
            node = node->left;
        }
        return node;
    }
    
    Node* findMax(Node* node){
        while (node->right != nullptr){
            node = node->right;
        }
        return node;
    }
    
    Node* deleteNode(Node* root, int value){
        if (root==nullptr) return root;
        if (value<root->data){
            root->left = deleteNode(root->left, value);
        }else if (value>root->data){
            root->right = deleteNode(root->right, value);
        }else{
            if (root->left==nullptr){
                Node* temp=root->right;
                delete root;
                return temp;
            }else if (root->right==nullptr){
                Node* temp = root->left;
                delete root;
                return temp;
            }
            Node* temp=findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
        
    }
};

int main() {
    // Write C++ code here

    return 0;
}
