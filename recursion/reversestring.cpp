#include <iostream>
using namespace std;
string reversestring(string s,int start,int end){
  if(start >= end){
    return s; 
  }
  swap(s[start],s[end]);
  return reversestring(s,start+1,end-1);
}
int main()
{
  string s;
  cin >> s;
  cout << reversestring(s,0,s.size()-1);
  return 0;
}