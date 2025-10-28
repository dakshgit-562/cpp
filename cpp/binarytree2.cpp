#include <iostream>
#include <vector>
#include <map>
#include <queue>
using namespace std;
class node{
public:
   int data;
   node*left;
   node*right;

   node(int val){
    data=val;
    left=right=NULL;
   }
};
static int idx=-1;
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


void topview(node*root){
    queue<pair<node*, int>> q;
    map<int,int> m;
    q.push({root,0});
    while(q.size()>0){
        node*curr=q.front().first;
        int currHD=q.front().second;
        q.pop();
        if(m.find(currHD)==m.end()){
            currHD=curr->data;
            //for bottom view we change here curr->data=currHD ;
        }

        if(curr->left!=NULL){
            q.push({curr->left,currHD-1});
        }
        if(curr->right!=NULL){
            q.push({curr->right,currHD+1});
        }

    }
    for(auto it: m) {
        cout<<it.second<<" ";

    }
    cout<<endl;
    
}

void Kthlevel(node*root,int k){
    if(root==NULL){
        return ;

    }
    if(k==1){
        cout<<root->data<<endl;
        return ;
    }
    Kthlevel(root->left,k-1);
    Kthlevel(root->right,k-1);
}
void iskthlevel(node*root,int k,int level){
    if(root==NULL){
        return ;
    }
    if(level==k){
        return ;
    }
    iskthlevel(root->left,level+1,k);
    iskthlevel(root->right,level+1,k);
}
void kthleveliterative(node*root,int k){
    if(root==NULL){
        return ;
    }
    queue<node*>q;
    q.push(root);
    int level=1;
    while(!q.empty()){
        int size=q.size();
        

        if(level==k){
            for(int i=0;i<size;i++){
                node*curr=q.front();
                q.pop();
                cout<<curr->data<<" ";
            }
            break;
        }
        for(int i=0;i<size;i++){
            node*curr=q.front();
            q.pop();
            if(curr->left) q.push(curr->left);
            if(curr->right) q.push(curr->right);

        }
        level++;
    }

}
void traverseleft(node*root,vector<int>&ans){
    if(root==NULL && root->left ==NULL && root->right==NULL){
        return ;
    }
    ans.push_back(root->data);
    if(root->left){
        traverseleft(root->left,ans);

    }
    else{
        traverseleft(root->right,ans);

    }

}
void traverseleaf(node*root,vector<int>&ans){
    if(root==NULL){
        return ;
    }
    if(root->left==NULL && root->right==NULL){
        ans.push_back(root->data);
        return ;
    }
    traverseleaf(root->left,ans);
    traverseleaf(root->right,ans);
}
void traverseright(node*root,vector<int>&ans){
    if(root==NULL && root->left ==NULL && root->right==NULL){
        return ;
    }
    else if(root->right){
        traverseright(root->right,ans);
    }
    else{
        traverseright(root->left,ans);
    }
    ans.push_back(root->data);
}
vector<int>boundary(node*root){
    vector<int>ans;
    if(root==NULL){
        return ans;
    }
    ans.push_back(root->data);
    traverseleaf(root->left,ans);
    traverseleaf(root->right,ans);

    traverseright(root->right,ans);
    return ans;
    vector<int> rightPart;
    traverseright(root->right, rightPart);
    ans.insert(ans.end(), rightPart.begin(), rightPart.end());

    return ans;
}
void solve(node*root,vector<int>&ans,int level){
    if(root==NULL){
        return ;
    }
    if(level==ans.size()){
        ans.push_back(root->data);
    }
    solve(root->left,ans,level+1);
    solve(root->right,ans,level+1);

}


int main(){
    vector<int> preorderInput={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node*root=buildtree(preorderInput);
    vector<int>ans;
    solve(root,ans,0);
    
    topview(root);

    Kthlevel(root,3);

    iskthlevel(root,3,1);

    kthleveliterative(root,3);
    vector<int> result = boundary(root);
    cout << "Boundary Traversal: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
  
}
