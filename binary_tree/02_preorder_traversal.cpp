#include <iostream>
#include<vector>

using namespace std;
class Node{
  public:
    int val;
    Node* left, *right;

    Node(int val){
      this->val = val;
      left = nullptr;
      right = nullptr;
    }
};

void preorderTraversal(Node* root,vector<int>& preorder){
  if(root == nullptr){
    return;
  }

  preorder.push_back(root->val);
  preorderTraversal(root->left,preorder);
  preorderTraversal(root->right,preorder);
}
int main(){
  vector<int> preorder;
  Node* root = new Node(1);
  root->left = new Node(2);
  root->right = new Node(3);

  root->left->left = new Node(4);
  root->right->left = new Node(5);
  
  preorderTraversal(root,preorder);

  for(auto num: preorder){
    cout << num << " ";
  }

  return 0;

}