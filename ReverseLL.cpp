# include <iostream>
using namespace std;

class Node{
    public:

    int data;
    Node*next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class List{
    Node*head;
    Node*tail;

    public:

    List(){
        head = tail = NULL;
    }

    // Node insertion

    void push_front(int val){
        Node* newNode = new Node (val);
        if(head == NULL){
            head = newNode;
            return;
        }else{
            newNode->next = head;
            head = newNode;
        }

    }

    // reverse NOde

    void ReverseLL(){

        Node*prev = NULL;
        Node*curr = head;
        Node*next = NULL;

        while(curr != NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        cout<<"head node is : "<<prev->data<<endl;
        head = prev;
        
    }

    //Count the number of nodes in linklist
    // int count = 0;
    // void countLL(){
    //     Node*temp = head;

    //     if(head == NULL){
    //         return count;
    //     }
        
    //     while(temp != NULL){
    //         temp= temp->next;
    //         count++;
    //     }
    //     cout<<"Number Of Nodes is : "<<endl;
    // }

    // middle of linklist

    // void middleOfLL(){
    //     Node*temp = head;

    //     count = count/2+1;

    //     while(temp != count){
    //         temp = temp->next;
    //     }
    //     cout<<"Middle is : "<<endl;
    // }

    void printLL(){
        Node*temp = head;

        while(temp != NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};

int main(){
    List ll;

    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_front(4);
    ll.push_front(5);
    ll.push_front(6);

    ll.printLL();
    ll.ReverseLL();
    ll.printLL();

    // ll.countLL();
    // ll.middleOfLL();

return 0;
}