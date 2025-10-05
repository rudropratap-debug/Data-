#include<iostream>
using namespace std;

int main(){
    int arr[5] = {1,2,3,4,5};

    int first = 0;
    int last = 4;
    int mid = (first + last)/2;

    int count = 0;
    int key;
    cin>>key;
    
    for(int i = 1; i > 0; i++){
        if(arr[mid] == key){
            cout<<"Found at index : "<<mid<<endl;
            count++;
            break;
        }

        else if(arr[i] < key){
            first = mid+1;
        }

        else if(arr[i] > key){
            last = mid - 1;
        }

        mid = (first + last) / 2;
    }

    if(count == 0){
        cout<<"Not found"<<endl;
    }
    return 0;
}