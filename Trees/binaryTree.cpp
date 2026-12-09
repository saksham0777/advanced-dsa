#include <iostream>
#include <vector>
#include <queue>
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

Node* buildTree(const vector<int>& preOrder, int& idx){
    idx++;
    if(preOrder[idx]==-1) return nullptr;
    Node* root=new Node(preOrder[idx]);
    root->left=buildTree(preOrder, idx);
    root->right=buildTree(preOrder, idx);
    return root;
}

void inOrderTraversal(Node* root){
    if(root==nullptr) return;
    inOrderTraversal(root->left);
    cout<<root->data<<" ";
    inOrderTraversal(root->right);
}

void preOrderTraversal(Node* root){
    if(root==nullptr) return;
    cout<<root->data<<" ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

void postOrderTraversal(Node* root){
    if(root==nullptr) return;
    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout<<root->data<<" ";
}

void levelOrderTraversal(Node* root){
    if(root==nullptr) return;
    queue<Node*> q;
    q.push(root);

    while(q.size()>0){
        Node* curr=q.front();
        q.pop();
        cout<<curr->data<<" ";
        if(curr->left!=nullptr){
            q.push(curr->left);
        }
        if(curr->right!=nullptr){
            q.push(curr->right);
        }
    }
}

int height(Node* root){
    if(root==nullptr) return 0;

    int hleft=height(root->left);
    int hright=height(root->right);

    return max(hleft, hright)+1;
}

int countNodes(Node* root){
    if(root==nullptr) return 0;

    int cleft=countNodes(root->left);
    int cright=countNodes(root->right);

    return cleft+cright+1;
}

int sumOfNodes(Node* root){
    if(root==nullptr) return 0;

    int lsum=sumOfNodes(root->left);
    int rsum=sumOfNodes(root->right);

    return lsum+rsum+root->data;
}

int main(){

    vector<int> preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    int idx=-1;
    Node* temp=buildTree(preOrder, idx);
    inOrderTraversal(temp);
    cout<<endl;
    preOrderTraversal(temp);
    cout<<endl;
    postOrderTraversal(temp);
    cout<<endl;
    levelOrderTraversal(temp);
    cout<<endl;
    cout<<"height of tree: "<<height(temp)<<endl;
    cout<<"number of nodes: "<<countNodes(temp)<<endl;
    cout<<"sum of nodes: "<<sumOfNodes(temp)<<endl;

    return 0;
}