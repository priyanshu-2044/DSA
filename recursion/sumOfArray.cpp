#include <iostream>
using namespace std;

int sumOfArray(int arr[],int start,int end){
    if(start == end){
        return 0;
    }
    return arr[start] + sumOfArray(arr,start+1,end);
}

int main()
{
    int sum = 0;
    int arr[5] = {3,4,5,8,2};
    cout << sumOfArray(arr,0,5);

    return 0;
}