#include<iostream>
#include<stack>
#include<string>
#include<vector>

using namespace std;
int priority(char ch){
  if( ch == '^') return 3;
  else if(ch == '*' || ch == '/') return 2;
  else if( ch == '+' || ch == '-') return 1;
  else return -1;
}

string infixToPostfix(string s){
  int i = 0; 
  stack<char> st; 
  string ans = "";
  int n = s.size();
  while(i < n){
    if(s[i] >= 'a' && s[i] <= 'z' || s[i] >= 'A' && s[i] <= 'Z' && s[i] >= '0' && s[i] <= '9'){
      ans.push_back(s[i]);
    }
    else if(s[i] == '('){
      st.push(s[i]);
    }
    else if(s[i] == ')'){
      while(!st.empty() && st.top() == '('){
        ans.push_back(st.top());
        st.pop();
      }
      st.pop();
    }
    else{
      while(!st.empty() && priority(s[i]) >= priority(st.top())){
        st.push(s[i]);
      }
    }
    i++;
  }
  while(!st.empty()){
    ans.push_back(st.top());
    st.pop();
  }
  return ans;
}

int main(){
  string s = "a+b*(c^d-e)";
  cout << infixToPostfix(s);

  return 0;
}