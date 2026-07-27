#include <iostream>
#include<vector>
using namespace std;
void subsetSum(int arr[],int idx,int sum,int n){

  //Base condition
  if(idx == n){
    cout << sum << endl;
    return;
  }

  //include index value
  subsetSum(arr,idx+1,sum,n);

  //exclude index value
  subsetSum(arr,idx+1,sum+arr[idx],n);

}
int main(){
  int n = 3;
  int arr[n] = {2,3,4};

  subsetSum(arr,0,0,n);
}