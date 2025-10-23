#include<iostream>
using namespace std;

int front = -1;
int rear = -1;

void push(int que[],int size){
    
    if(front == -1 && rear == -1){
        front++;
        rear++;
        int num;
    cout<<"Enter the number you want to push: ";
    cin>>num;
    que[rear] = num;
    }

    else if(rear == size - 1){
        cout<<"Queue overflow"<<endl;
    }

    else{
        rear++;
        int num;
    cout<<"Enter the number you want to push: ";
    cin>>num;
    que[rear] = num;
    }
}


void pop(){
    if(front == -1 && rear == -1){
        cout << "Queue Underflow" << endl;
    }
    else if(front == rear){
        cout << "Popped element: (last element removed)" << endl;
        front = rear = -1;
    }
    else{
        cout << "Popped element at position " << front << endl;
        front++;
    }
}


void display(int que[]){
    if(rear == -1){
        cout<<"No elements to display"<<endl;
    }
    else {
        for(int i = front; i <= rear; i++){
        cout<<que[i]<<" ";
    }
    }
    cout<<endl;
}


void isFull(int size){
    if(rear == size - 1){
        cout<<"Queue is full"<<endl;
    }
    else{
        cout<<"Queue is not full"<<endl;
    }
}

void isEmpty(){
    if(front == -1 && rear == -1){
        cout<<"Queue is empty"<<endl;
    }
    else{
        cout<<"Queue is not empty"<<endl;
    }
}

void fr(int que[]){
    if(front == -1){
        cout<<"No elements in the queue"<<endl;
    }
    else{
        cout<<que[front];
    }
}
void op(){
    cout<<"\t1. Push()"<<endl;
    cout<<"\t2.Pop()"<<endl;
    cout<<"\t3.isFull()"<<endl;
    cout<<"\t4.isEmpty()"<<endl;
    cout<<"\t5.Front()"<<endl;
    cout<<"\t6.Display()"<<endl;
    cout<<"\t7.Break()"<<endl;
}

int main(){

    int size;
    cout<<"Enter size of Queue: ";
    cin>>size;
    int que[size];



    while(1){
        op();
        cout<<"Select Operation: ";
        int opNo;
        cin>>opNo;

        if(opNo == 1){
            push(que,size);
        }

        else if(opNo == 2){
            pop();
        }
        else if(opNo == 3){
            isFull(size);
        }
        else if(opNo == 4){
            isEmpty();
        }
        else if(opNo == 5){
            fr(que);
        }
        else if(opNo == 6){
            display(que);
        }
        else if(opNo == 7){
            break;
        }
    }


    cout<<"Operation Exited"<<endl;
    return 0;
}