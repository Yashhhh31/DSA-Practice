#include <iostream>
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

    // Insert node at back
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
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

    void reverseKelement(int k){
        Node*temp = head;
        Node*temp2 = head->next;

        while(temp2 != NULL){
            swap(temp->data,temp2->data);
            temp = temp2->next;
            temp2 = temp2->next->next;
        }
    }
};

int main()
{
    List ll;

    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    cout<<"before reverse "<<endl;
    
    ll.printLL();

    int k=2;
    ll.reverseKelement(k);
    cout<<"After reverse "<<endl;
    
    ll.printLL();
   

    return 0;
}