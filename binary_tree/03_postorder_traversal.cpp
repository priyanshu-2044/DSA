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

void postorderTraversal(Node* root,vector<int>& postorder){
  if(root == nullptr){
    return;
  }

  postorderTraversal(root->left,postorder);
  postorderTraversal(root->right,postorder);
  postorder.push_back(root->val);
}
int main(){
  vector<int> postorder;
  Node* root = new Node(1);
  root->left = new Node(2);
  root->right = new Node(3);

  root->left->left = new Node(4);
  root->right->left = new Node(5);
  
  postorderTraversal(root,postorder);

  for(auto num: postorder){
    cout << num << " ";
  }

  return 0;

}