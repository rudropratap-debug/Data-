#include<iostream>
using namespace std;

int fibo(int num){
    if(num == 0 || num == 1){
        return 1;
    }

    else{
        return fibo(num-1) + fibo(num-2);
    }
}


int main(){
    int num;
    cout<<"Enter number  of terms: ";
    cin>>num;

    for(int i = 0; i < num; i++){
        cout<<fibo(i)<<" ";
    }
    return 0;
}