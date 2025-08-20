#include <iostream>
#include <list>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class List
{
    Node *head;
    Node *tail;

public:
    List()
    {
        head = tail = NULL;
    }

    void push_front(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
            return;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        } 
    }
   // Count the number of nodes in linklist
    int count = 0;
    int countLL(){
        Node*temp = head;

        if(head == NULL){
            return count;
        }
        
        while(temp != NULL){
            temp= temp->next;
            count++;
        }
        cout<<"Number Of Nodes is : "<<count<<endl;
    }

    void middleOfLL(){
        Node*temp = head;
        while(temp != (count/2)+1){
            temp = temp->next;
        }
        cout<<"middle node is"<<temp->data<<endl;
    }
    void printLL()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL"<<endl;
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
    ll.countLL();
    ll.middleOfLL();
}