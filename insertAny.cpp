#include<iostream>
using namespace std;

int main(){

    int n,num,index;
    cout<<"Enter size of the array: ";
    cin>>n;
    cout<<"Enter the number :";
    cin>>num;
    cout<<"Enter the index number: ";
    cin>>index;

    int arr[n+1];

    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    for(int i = n; i > index; i--){
        arr[i] = arr[i-1];
    }
    arr[index] = num;

    for(int i = 0; i < n+1; i++){
        cout<<arr[i];
    }
    return 0;
}
