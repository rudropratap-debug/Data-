#include<iostream>
using namespace std; 
int main(){
    int arr[5] = {1,2,3,4,5};

    int key;
    cin>>key;

    int count = 0;

    for(int i = 0; i < 5; i++){
        if(arr[i] == key){
            cout<<"Found at index : "<<i;
            count++;
            break;
        }
    }
    
    if(count == 0){
        cout<<"Not found";
    }
    return 0;
}