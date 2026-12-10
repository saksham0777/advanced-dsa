#include <iostream>
#include <vector>
using namespace std;

class Node{
    public:
       int data;
       Node* left;
       Node* right;

       Node(int val){
            data=val;
            left=nullptr;
            right=nullptr;
       }
};

Node* buildTree(const vector<int>& arr, int& idx){
    idx++;
    if(arr[idx]==-1) return nullptr;

    Node* root=new Node(arr[idx]);
    root->left=buildTree(arr, idx);
    root->right=buildTree(arr, idx);

    return root;
}

bool isSameTree(Node* a, Node* b){
    if(a==nullptr&&b==nullptr) return true;

    if(a==nullptr||b==nullptr||a->data!=b->data){
        return false;
    }

    return isSameTree(a->left, b->left)&&isSameTree(a->right, b->right);
}

bool isSubTree(Node* root, Node* subroot){
    if(root==nullptr||subroot==nullptr) return root==subroot;
    if(root->data==subroot->data&&isSameTree(root, subroot)){
        return true;
    }
    return isSubTree(root->left, subroot)||isSubTree(root->right, subroot);
}

int main(){

    vector<int> preOrder1={1, 2, -1, -1, 3, -1, -1};
    vector<int> preOrder2={1, 2, -1, -1, 3, -1, -1};

    int size1=-1;
    int size2=-1;

    Node* root1=buildTree(preOrder1, size1);
    Node* root2=buildTree(preOrder2, size2);

    if(isSameTree(root1, root2)==true){
        cout<<"tree is same";
    }
    else{
        cout<<"tree is not same";
    }
    cout<<endl;
    if(isSubTree(root1, root2)==true){
        cout<<"tree has subtree";
    }
    else{
        cout<<"tree does not have subtree";
    }

    return 0;
}