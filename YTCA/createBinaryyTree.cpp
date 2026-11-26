#include<iostream>
using namespace std;
class Node
{
    public:
        int data;
        Node* left, *right;
        Node(int val)
        {
            data = val;
            left = right = NULL;
        }
};
Node* BinaryTree()
{
    int x;
    cin>>x;
    if(x==-1)
        return NULL;
        
    Node* temp = new Node(x);
    cout<<"Enter the left child of"<<x<<" :";
       temp->left =  BinaryTree();  // create left side
       cout<<"Enter the right child of"<<x<<" :";
       temp->right = BinaryTree();  // create right side
       return temp;
}
int main(){
    cout<<"Enter the root node:";
    Node *root;
    root = BinaryTree();
}