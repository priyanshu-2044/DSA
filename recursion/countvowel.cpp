#include <iostream>
using namespace std;
bool isvowel(char s){
    if(s == 'a' || s == 'e' || s == 'i' || s == 'o' || s == 'u'){
        return true;
    }
    return false;
}
int countvowel(string s,int n,int count){
    if(n < 0){
        return count;
    }
    if(isvowel(s[n])) count++;
    return countvowel(s,n-1,count);
}
int main()
{
    string s = "priyanshu";
    cout << countvowel(s,s.size()-1,0);

    return 0;
}