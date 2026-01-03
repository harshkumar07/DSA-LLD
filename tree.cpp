#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

void inorderTraversal(Node* root){
    if(root == nullptr) return;
    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root -> right);
}

void preOrderTraversal(Node * root){
    if(root ==nullptr) return;
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

void postOrderTraversal(Node * root){
    if(root == nullptr) return;
    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}

Node * insert (Node * root , int val){
    if(root == nullptr)  return new Node(val);

    if(val < root-> data){
        root->left =  insert(root->left , val);
    }else{
        root->right = insert(root->right , val);
    }
    return root;
}


int main (){
    Node * root = nullptr;
    int choice, value;

    while(true){
        cout << "\n--- Binary Tree Menu ---\n";
        cout << "1. Insert \n";
        cout << "2. Inorder Traversal \n";
        cout << "3. Preorder Traversal \n";
        cout << "4. Postorder Traversal \n";
        cout << "5. Exit \n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Value\n";
            cin >> value;
            root = insert(root,value);
            break;
        case 2:
            cout << "Inorder Traversal:";
            inorderTraversal(root);
            cout << endl;
             break;
        case 3:
            cout << "PreOrder Traversal:";
            preOrderTraversal(root);
             cout << endl;
             break;
        case 4:
            cout << "PostOrder Traversal:";
            postOrderTraversal(root);
             cout << endl;
             break;
        case 5: 
            return 0;
        default: 
            cout << "Invalid choice!\n";
        }
    }
}