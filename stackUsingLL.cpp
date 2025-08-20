#include<iostream>
#include<list>
using namespace std;

// class node{
//     public:
//     int data;
//     node*next;

//     node(int val){
//         data = val;
//         next = NULL;
//     }
// };

// class List {
//     node*head;
//     node*tail;

//     public:

//     List(){
//         head = NULL;
//     }

//     void push_back(int val){
//         node* newnode = new node(val);

//         if(!head){
//             head = tail = newnode;
//             return;
//         }else{
//             tail->next = newnode;
//             newnode = tail;
//         }
//     }

//     void pop_front(){
//         if(!head){
//             return;
//         }
//         node*temp = head;
//         head = head->next;
//         temp->next = NULL;
//         delete temp;
//     }

//     int size(){
//         node*temp = head;
//         int size = 0;
//         while(!temp){
//             temp = temp->next;
//             size++;
//         }
//         return size;
//     }

//     int top(){
//         return head->data;
//     }
// };

class Stack{
    list<int> ll;
    public:

    void push(int val){
        ll.push_front(val);
    }

    void pop(){
        ll.pop_front();
    }

    int top(){
       return ll.front();
    }

    bool empty(){
        return ll.size() == 0;
    }
};

int main(){
    Stack s;

    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
return 0;
}