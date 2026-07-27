#include <iostream>
using namespace std;
void lowerToUpper(string &s,int end){
    if(end < 0){
        return;
    }
    if(s[end] >= 'a' && s[end] <= 'z'){
        s[end] = s[end] - 'a' + 'A';
    }
    lowerToUpper(s,end-1);
    
}
int main()
{
    string s = "abcde";
    lowerToUpper(s,s.size()-1);
    cout << s;

    return 0;
}