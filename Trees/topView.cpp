#include <iostream>
#include <vector>
#include <queue>
#include <map>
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

void topView(Node* root){
    queue<pair<Node*, int>> q;
    map<int, int> mp;
    q.push({root, 0});

    while(q.size()>0){
        Node* curr=q.front().first;
        int hd=q.front().second;
        q.pop();

        if(mp.find(hd)==mp.end()){
            mp[hd]=curr->data;
        }

        if(curr->left!=nullptr) q.push({curr->left, hd-1});
        if(curr->right!=nullptr) q.push({curr->right, hd+1});

    }
    for(auto x:mp){
        cout<<x.second<<" ";
    }
    cout<<endl;
}

void kthLevel(Node* root, int k){
    if(root==nullptr) return;

    if(k==1){
        cout<<root->data<<" ";
    }

    kthLevel(root->left, k-1);
    kthLevel(root->right, k-1);
}

int main(){

    vector<int> preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    int idx=-1;
    Node* root=buildTree(preOrder, idx);

    topView(root);
    kthLevel(root, 3);

    return 0;
}