/*#include <iostream>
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
}*/
/*void preorderTraversal(node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

int sumtree(node*root){
    if(root==NULL){
        return 0;
    }
    if(root->left == NULL && root->right == NULL){
        return root->data;  // ✅ Leaf node stays unchanged
    }

    int leftsum = sumtree(root->left);
    int rightsum = sumtree(root->right);

    int oldVal = root->data;
    root->data = leftsum + rightsum;  // ✅ Replace with sum of children

    return root->data + oldVal;  // ✅ Return total sum to parent
}
int main() {
    vector<int> preorderInput = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    // Reset idx before building a new tree
    idx = -1;
    node* root = buildtree(preorderInput);

    cout << "Original Tree (Preorder): ";
    preorderTraversal(root);
    cout << endl;

    sumtree(root);  // Transform to Sum Tree

    cout << "Sum Tree (Preorder): ";
    preorderTraversal(root);
    cout << endl;

    return 0;
}


*/

/*void solve(node*root,vector<int>&ans,int level){
    if(root==NULL){
        return ;
    }
    if(level==ans.size()){
        ans.push_back(root->data);
    }
    solve(root->left,ans,level+1);  //change in right in this solve function write it opposite
    solve(root->right,ans,level+1);333

}*/



/*int main(){
    vector<int> preorderInput={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node*root=buildtree(preorderInput);
    vector<int>ans;
    solve(root,ans,0);
    cout << "Left View: ";
    for (int val : ans) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}*/
    

//sum of longest bloodline of the tree (sum)
/*#include <iostream>
#include <vector>
#include <climits>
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

int idx = -1;
node* buildtree(const vector<int>& preorderInput) {
    idx++;
    if (preorderInput[idx] == -1) {
        return NULL;
    }
    node* newNode = new node(preorderInput[idx]);
    newNode->left = buildtree(preorderInput);
    newNode->right = buildtree(preorderInput);
    return newNode;
}

void solve(node* root, int len, int& maxlen, int sum, int& maxsum) {
    if (root == NULL) return;

    sum += root->data;

    // If it's a leaf node
    if (root->left == NULL && root->right == NULL) {
        if (len > maxlen) {
            maxlen = len;
            maxsum = sum;
        } else if (len == maxlen) {
            maxsum = max(maxsum, sum);
        }
        return;
    }

    solve(root->left, len + 1, maxlen, sum, maxsum);
    solve(root->right, len + 1, maxlen, sum, maxsum);
}

int sumofroottolenofleafpath(node* root) {
    int len = 0;
    int maxlen = 0;
    int sum = 0;
    int maxsum = INT_MIN;
    solve(root, 0, maxlen, 0, maxsum);
    return maxsum;
}

int main() {
    vector<int> preorderInput = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node* root = buildtree(preorderInput);

    int result = sumofroottolenofleafpath(root);
    cout << "Maximum sum of the longest root-to-leaf path: " << result << endl;

    return 0;
}

*/
/*#include <iostream>
#include <vector>
#include <climits>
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

int idx = -1;
node* buildtree(const vector<int>& preorderInput) {
    idx++;
    if (preorderInput[idx] == -1) {
        return NULL;
    }
    node* newNode = new node(preorderInput[idx]);
    newNode->left = buildtree(preorderInput);
    newNode->right = buildtree(preorderInput);
    return newNode;
}
void solve(node*root,int k,int&count,vector<int>path){
   
    if(root==NULL){
        return ;
    }
    path.push_back(root->data);
    solve(root->left,k,count,path);
    solve(root->right,k,count,path);

    int size=path.size();
    int sum=0;

    for(int i=size-1;i>=0;i--){
        sum+=path[i];
        if(sum==k){
         count++;
        }

    }    
    path.pop_back();
    
}
int sumk(node*root,int k ){
    vector<int>path;
    int count=0;
    solve(root,k,count,path);
    return count;
}
*/

//kth ancestor of the node
#include <iostream>
#include <vector>
#include <climits>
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

int idx = -1;
node* buildtree(const vector<int>& preorderInput) {
    idx++;
    if (preorderInput[idx] == -1) {
        return NULL;
    }
    node* newNode = new node(preorderInput[idx]);
    newNode->left = buildtree(preorderInput);
    newNode->right = buildtree(preorderInput);
    return newNode;
}

node*solve(node*root,int &k,int Node){
    if(root==NULL){
       return NULL;

    }
    if(root->data==Node){
        return root;
    }
    node* left=solve(root->left,k,Node);
    node*right =solve(root->right,k,Node);

    if (left != NULL || right != NULL) {
        k--;
        if (k <= 0) {
            k = INT_MAX; // lock the answer
            return root;
        }
        // ✅ jis side se node mila, wahi return karo
        return (left != NULL) ? left : right;
    }
    return NULL;


}

int kthancestor(node*root,int k,int Node){
   
    node* ans = solve(root, k, Node);
    if (ans != NULL && ans->data != Node)  // ensure not returning the node itself
        return ans->data;
    return -1;
}


int main(){

    vector<int> preorderInput = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    node* root = buildtree(preorderInput);
    int k = 1;
    int Node = 3;
    int ancestor = kthancestor(root, k, Node);

    if (ancestor != -1)
        cout << "The " << k << "-th ancestor of node " << Node << " is: " << ancestor << endl;
    else
        cout << "Ancestor not found!" << endl;

    return 0;
}

