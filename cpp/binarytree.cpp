#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int val) {
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;

node* buildtree(const vector<int>& preorderInput) {
    idx++;
    if (preorderInput[idx] == -1) {
        return NULL;
    }
    node* root = new node(preorderInput[idx]);
    root->left = buildtree(preorderInput);
    root->right = buildtree(preorderInput);
    return root;
}

// Preorder traversal function
void preorderTraversal(node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

void inorder(node*root){
    if(root==NULL){
      return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}



void postorder(node*root){
    if(root==NULL){
        return ;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";

}
int height(node*root){
    if(root==NULL){
        return 0;
    }
    int leftHt=height(root->left);
    int rightHt=height(root->right);
    return max(leftHt,rightHt)+1;

}
int count(node*root){
    if(root==NULL){
        return 0;
    }
    int leftcount=count(root->left);
    int rightcount=count(root->right);
    return leftcount+rightcount+1;

}
int sumofnodes(node*root){
    if(root==NULL){
        return 0;
    }
    int leftsum=sumofnodes(root->left);
    int rightsum=sumofnodes(root->right);
    return leftsum+rightsum+root->data;


}
//o(n*2) brute force
int height(struct Node*node){
    if(node==NULL){
        return 0;
    }
    int left=height(node->left);
    int right=height(node->right);
    int ans=max(left,right)+1;
    return ans;
}
int diameter(node*root){
    if(root==NULL){
        return 0;
    }
    int op1=diameter(root->left);
    int op2=diameter(root->right);
    int op3=height(root->left)+height(root->right);
    int ans=max(op1,max(op2,op3));
    return ans;

}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Diameter (Unoptimized): " << diameter(root) << endl;

    return 0;
}
//O(N) optimised
class Solution {
public:
    // Helper function that returns height and updates diameter
    int height(Node* root, int &diameter) {
        if (root == NULL) return 0;

        int left = height(root->left, diameter);
        int right = height(root->right, diameter);

        // update diameter
        diameter = max(diameter, left + right);

        return 1 + max(left, right);
    }

    int diameter(Node* root) {
        int dia = 0;
        height(root, dia);
        return dia;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Diameter (Optimized): " << diameterOptimized(root) << endl;

    return 0;
}
void levelorder(node*root){
    queue<node*>q;
    q.push(root);
    q.push(NULL);

    while(q.size()>0){
        node*curr=q.front();
        q.pop();
        if(curr==NULL){
            if(!q.empty()){
                cout<<endl;
                q.push(NULL);
                continue;
            }
            else{
                break;
            }
        }
        
        cout<<curr->data<<" ";

        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
    }
    cout<<endl;
    
    
}
  


    
    

int main(){
    vector<int> preorderInput={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node*root=buildtree(preorderInput);
    postorder(root);
    cout<<endl;
    inorder(root);
    cout<<endl;
    preorderTraversal(root);
    cout<<endl;
    sumtree(root);
    cout<<endl;
    levelorder(root);
    cout<<"height ->"<<height(root)<<endl;
    cout<<endl;
    cout<<"count ->"<<count(root)<<endl;
    cout<<endl;
    cout<<"sumofnodes ->"<<sumofnodes(root)<<endl;
    cout<<endl;
    cout<<"diameter"<<diameter(root)<<endl;
    cout<<endl;

    return 0;


}


