#include <iostream>
#include <vector>
#include <map>
#include <queue>
using namespace std;
struct node{
public:
   int data;
   node*left;
   node*right;

   node(int val){
    data=val;
    left=right=NULL;
   }
};
/*static int idx=-1;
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
node*createParentMapping(node*root,int target,map<node*,node*>&nodeToparent){
    node*res=NULL;
    queue<node*>q;
    q.push(root);
    nodeToparent[root]=NULL;


    
    while(!q.empty()){
        node*front=q.front();
        q.pop();
        if(front->data==target){
            res=front;

        }
        if(front->left){
            nodeToparent[front->left]=front;
            q.push(front->left);


        }
        if(front->right){
            nodeToparent[front->right]=front;
            q.push(front->right);
        }


    }
    return res;

}
int burnTree(node*root,map<node*,node*>&nodeToparent){
    map<node*,bool>visited;
    queue<node*>q;
    q.push(root);
    visited[root]=true;
    int ans=0;
    while(!q.empty()){
        bool flag=0;
        int size=q.size();
        for(int i=0;i<size;i++){
            node*front=q.front();
            q.pop();
            if(front->left && !visited[front->left]){
                flag=1;
                q.push(front->left);
                visited[front->left]=true;
            }
            if(front->right && !visited[front->right]){
                flag=1;
                q.push(front->right);
                visited[front->right]=true;
            }
            if(nodeToparent[front] &&!visited[nodeToparent[front]]){
                flag=1;
                q.push(nodeToparent[front]);
                visited[nodeToparent[front]]=true;
            }

        }
        if(flag==1){
            ans++;
        }

        
    }
    return ans;
}
int minTimeToBurnTree(node* root, int target) {
    map<node*, node*> nodeToParent;
    node* targetNode = createParentMapping(root, target, nodeToParent);
    return burnTree(targetNode, nodeToParent);
}

// Example usage
int main() {
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1}; // Sample tree
    idx = -1;
    node* root = buildtree(preorder);
    int target = 5;
    cout << "Minimum time to burn the tree = " << minTimeToBurnTree(root, target) << " seconds" << endl;
    return 0;
}*/
/*node*inorder(node*root,vector<int>&arr){
    if(root==NULL){
        return NULL;
    }
    inorder(root->left,arr);
    arr.push_back(root->data);
    inorder(root->right,arr);
}
node*buildBSTfromsorted(vector<int>arr,int st,int end){
    if(st>end){
        return NULL;
    }
    int mid=(st+end)/2;
    node*root=new node(arr[mid]);
    root->left=buildBSTfromsorted(arr,st,mid-1);
    root->right=buildBSTfromsorted(arr,mid+1,end);
    return root;

}
node*merge2BST(node*root1,node*root2){
    vector<int>arr1,arr2;
    inorder(root1,arr1);
    inorder(root2,arr2);

    vector<int>temp;
    int i=0,j=0;
    while(i<arr1.size() && j<arr2.size()){
        if(arr1[i]<arr2[j]){
            temp.push_back(arr1[i++]);

        }
        else{
            temp.push_back(arr2[j++]);
        }
    }
    while(i<arr1.size()){
        temp.push_back(arr1[i++]);
    }
    while(j<arr2.size()){
        temp.push_back(arr2[j++]);
    }
    return buildBSTfromsorted(temp, 0, temp.size() - 1);


}
void printInorder(node* root) {
    if (root == NULL) return;
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

// Main function
int main() {
    // First BST
    node* root1 = new node(2);
    root1->left = new node(1);
    root1->right = new node(3);

    // Second BST
    node* root2 = new node(7);
    root2->left = new node(6);
    root2->right = new node(8);

    // Merge both BSTs
    node* mergedRoot = merge2BST(root1, root2);

    // Print inorder of merged BST
    cout << "Inorder of merged BST: ";
    printInorder(mergedRoot);
    cout<<endl;
    cout<<"now it become 1BST from 2BST";

    return 0;
}

*/



node* rightmostinleft(node* root) {
    node* ans = NULL;
    while (root != NULL) {
        ans = root;
        root = root->right;
    }
    return ans;
}

node* leftmostinright(node* root) {
    node* ans = NULL;
    while (root != NULL) {
        ans = root;
        root = root->left;
    }
    return ans;
}

vector<int> findpredsuc(node* root, int key) {
    node* curr = root;
    node* pred = NULL;
    node* succ = NULL;

    while (curr != NULL) {
        if (key < curr->data) {
            succ = curr;
            curr = curr->left;
        }
        else if (key > curr->data) {
            pred = curr;
            curr = curr->right;
        }
        else {
            if (curr->left != NULL) {
                pred = rightmostinleft(curr->left);
            }
            if (curr->right != NULL) {
                succ = leftmostinright(curr->right);
            }
            break;
        }
    }
    return {pred ? pred->data : -1, succ ? succ->data : -1};
}

void printInorder(node* root) {
    if (root == NULL) return;
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

int main() {
    // Example BST
    node* root = new node(20);
    root->left = new node(10);
    root->right = new node(30);
    root->left->left = new node(5);
    root->left->right = new node(15);
    root->right->left = new node(25);
    root->right->right = new node(35);

    printInorder(root);
    cout << endl;

    int key = 20;
    vector<int> ans = findpredsuc(root, key);
    cout << "Predecessor: " << ans[0] << ", Successor: " << ans[1] << endl;

    return 0;
}
