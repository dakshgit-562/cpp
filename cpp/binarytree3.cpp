
/*#include <iostream>
#include <vector>
#include <map>
#include <queue>
using namespace std;
//boundary traversal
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
}*/

/*void traverseleft(node*root,vector<int>&ans){
    if(root==NULL || root->left ==NULL && root->right==NULL){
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
    if(root==NULL || root->left ==NULL && root->right==NULL){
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
    traverseleft(root->left,ans);
    traverseleaf(root->left,ans);
    traverseleaf(root->right,ans);

    traverseright(root->right,ans);
    return ans;
    vector<int> rightPart;
    traverseright(root->right, rightPart);
    ans.insert(ans.end(), rightPart.begin(), rightPart.end());
}
    int main(){
    vector<int> preorderInput={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node*root=buildtree(preorderInput);
    vector<int> result = boundary(root);

    cout << "Boundary Traversal: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
  
}




}
*/  
//zig zag traversal

/*vector<int>zigzagtraversal(node*root){
    vector<int>result;
    if(root==NULL){
        return result;
    }
    queue<node*>q;
    q.push(root);
    bool leftToright=true;
    while(!q.empty()){
        int size=q.size();
        vector<int>ans(size);
        for(int i=0;i<size;i++){
            node*frontnode=q.front();
            q.pop();
            int index=leftToright ? i:size-i-1;
            ans[index]=frontnode->data;
            if(frontnode->left){
                q.push(frontnode->left);
            }
            if(frontnode->right){
                q.push(frontnode->right);
            }
        }
        leftToright=!leftToright;
        for(auto i:ans){
            result.push_back(i);
        }
   


    }
    return result;


}
int main(){
    vector<int> preorderInput={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node*root=buildtree(preorderInput);
    vector<int>result=zigzagtraversal(root);
  

    cout << " Traversal in zigzag : ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
  
}*/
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


/*void leftview(node* root) {
    if (!root) return;

    queue<node*> q;
    q.push(root);

    while (!q.empty()) {
        int size = q.size();

        for (int i = 0; i < size; i++) {
            node* curr = q.front(); q.pop();

            if (i == 0) {
                cout << curr->data << " ";  // ✔️ first node in the level
            }

            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);//right view ma isko opposite kar do ans aagayega 
        }
    }
}
int main(){
    vector<int> preorderInput={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node*root=buildtree(preorderInput);
    leftview(root);
  

    return 0;
  
}

*/
//diagonnal traversal
void diagonaltraversal(node*root){
    queue<node*>q;
    vector<int>ans;
    if(root==NULL)return ans;
    ans.push(root);
    while(!q.empty()){
        node*temp=q.front();
        q.pop();
        while(temp){
            if(temp->left){
                q.push(temp->left);
                ans.push_back(temp->data);
                temp=temp->right;

            }
        }
        return ans;

    }
}
int main(){
    vector<int> preorderInput={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node*root=buildtree(preorderInput);
    diagonaltraversal(root);
  

    return 0;

}
