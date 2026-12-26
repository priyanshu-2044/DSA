#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node{
  public:
  int val;
  Node* left, *right;

  Node(int val){
    this->val = val;
    left = right = nullptr;
  }
};

void deleteTree(Node* root){
  if(root == nullptr){
    return;
  }

  deleteTree(root->left);
  deleteTree(root->right);
  delete root;
}

void levelOrderTraversal(Node* root,vector<vector<int>>& levelOrder){
  if(root == nullptr){
    return;
  }
  queue<Node*> q;
  q.push(root);

  while(!q.empty()){
    int n = q.size();
    vector<int> intermediate;
    for(int i=0; i<n; i++){
      Node* temp = q.front();
      q.pop();
      if(temp->left != nullptr){
        q.push(temp->left);
      }
      if(temp->right != nullptr){
        q.push(temp->right);
      }
      intermediate.push_back(temp->val);
    }
    levelOrder.push_back(intermediate);
  }

}

int main(){

  Node* root = new Node(1);

  root->left = new Node(2);
  root->right = new Node(3);

  root->left->right = new Node(4);
  root->right->left = new Node(5);
  vector<vector<int>> levelOrder;
  levelOrderTraversal(root,levelOrder);

  for(auto &r: levelOrder){
    for(auto &m: r){
      cout << m << " ";
    }
    cout << "\n";
  }

  deleteTree(root);
  root=nullptr;
}