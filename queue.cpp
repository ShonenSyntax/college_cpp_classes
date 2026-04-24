#include <iostream>
using namespace std;
/* #define MAX 4
class queue{
    int arr[MAX];
    int front, rear;

    public:
    queue(){
        front = -1;
        rear = -1;
    }

    bool isempty(){
        if(front == -1 || front > rear)
        {
            cout << "Queue underflow\n";
            return 1;
        }
        return 0;
    }

    bool isfull(){
        if(rear == MAX - 1){
            cout << "Queue overflow\n";
            return 1;
        }
        return 0;
    }

    void enqueue(int x)
    {
        if(isfull())
            return;
        if(front == -1)
            front ++;
        arr[++rear] = x;
        cout << x << " has been inserted in the queue\n";
    }

    void dequeue(){
        if(isempty())
            return;
        if(front == rear)
        {
            cout << " front element deleted is " << arr[front] << endl;
            rear =-1;
            front =-1;
        }
        else{
            cout << "front element deleted is " << arr[front++ ] << endl;
        }
    }

    void display(){
        if(isempty())
            return;
        for(int i=front;i<=rear;i++)
        cout << arr[i] << " ";
        cout << endl;
    }
}q1;

int main()
{
    q1.enqueue(4);
    q1.enqueue(5);
    q1.enqueue(6);
    q1.enqueue(3);
    q1.enqueue(8);
    q1.display();
    q1.dequeue();
    q1.dequeue();
    q1.display();


    return 0;
} 
 */

struct node{
    int data;
    node* next;
};

node* front = NULL;
node* rear = NULL;

bool isempty(){
    if(front == NULL){
        cout << "queue underflow\n";
        return 1;
    }
    return 0;
}

void enqueue (int x) {
    struct node*n = new node;
    n->data = x;
    n-> next = NULL;
    if(isempty())
    {
        front = n;
        rear = n;
    }
    else {
        rear -> next = n;
        rear = n;
    }
    cout << x << " inserted in queue\n";
}

void dequeue(){
    if(isempty())
        return;
    node* t = front;
    if(front == rear){
        front = NULL;
        rear = NULL;
    }
    else{
        front = front->next;
    }
    delete t;
    cout << "element deleted from queue\n";
}

void display(){
    if(isempty()){
        return;
    }
    node* t = front;
    while(t){
        cout << t->data << " ";
        t = t->next;
    }
    cout << endl;
}

int main(){

    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    dequeue(); 
    display();

    return 0;
}
 