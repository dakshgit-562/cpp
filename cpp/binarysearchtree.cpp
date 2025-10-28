#include <iostream>
#include <vector>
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
node*insert(node*root,int val){
    if(root==NULL){
        return new node(val);
    }
    if(val < root->data){
       root->left=insert(root->left,val);
    
    }
    else{
        root->right=insert(root->right,val);
    }
    return root;
}
node*buildBST(vector<int>arr){
    node*root=NULL;
    for(int val:arr){
        root=insert(root,val);
    }
    return root;
    

}
void inorder(node*root){
    if(root==NULL){
        return ;

    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
/*bool search(node*root,int key){
    if(root==NULL){
        return NULL;

    }
    if(root->data==key){
        return true;
    }
    else if(key <root->data){
        return search(root->left,key);


    }
    else{
        return search(root->right,key);
    }
}*/
node*getinordersuccessor(node*root){
    while(root!=NULL && root->left!=NULL){
        root=root->left;
    }
    return root;
    
}
node*delnode(node*root,int key){
    if(root==NULL){
        return NULL;
    }
    if(key <root->data){
        root->left=delnode(root->left,key);

    }
    else if(key>root->data){
        root->right=delnode(root->right,key);
    }
    else{
        if(root->left==NULL){
        node*temp=root->right;
        delete root;
        return temp;
        }
        else if(root->right==NULL){
            node*temp=root->right;
            delete root;
            return temp;
        }
        else{
            node*IS=getinordersuccessor(root->right);
            root->data=IS->data;
            root->right=delnode(root->right,IS->data);

        }
    }
    return root;

}

int main(){
    vector<int>arr={3,2,1,5,6,4};
    node*root=buildBST(arr);
    inorder(root);
    cout<<endl;
    //search(root,6);
    cout<<endl;
    delnode(root,5);
    cout<<endl;
    cout<<"after";
    inorder(root);
    cout<<endl;


    
    return 0;
}
