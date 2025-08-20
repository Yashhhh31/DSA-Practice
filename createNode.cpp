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
    // Delete Node at front
    void pop_front(){
        if(head == NULL){
            cout<<"list is empty !!"<<endl;
            return;
        }
        Node*temp = head;
        head = head->next;
        temp->next = NULL;

        delete (temp);

    }
    // Insert node at back
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = NULL;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }
    // Delete Node At Back !!
    void pop_back(){

        if(head == NULL){
            cout<<"list is empty !!"<<endl;
            return;
        }
        Node* temp2 = head;
        while(temp2->next!= tail){
            temp2 = temp2->next;
        } 
        temp2->next = NULL;
    }
    // Insert node!!
    void insert(int val, int pos){

        if(pos<0){
            cout<<"no list present :";
            return;
        }

        if(pos == 0){
            push_front(val);
        }

        Node* temp = head;
        Node* newNode = new Node(val);

        for(int i=0; i<pos-1; i++){
            if(temp == NULL){
                cout<<"error!! invalid position:"<<endl;
                return;
            }
            temp = temp->next; 
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

// Search Element

    void search(int target){
        Node*temp = head;
        int count = 1;

        while(temp->next != NULL){

            if(temp->data == target){
                cout<<"find at index :"<<count;
                return;
            }

            temp = temp->next;
            count++;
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
};

int main()
{
    List ll;

    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_front(4);
    ll.push_back(5);
    cout<<"before "<<endl;
    ll.printLL();

    cout<< "after :"<<endl;
    ll.pop_front();
    ll.pop_back();
    ll.insert(5,1);

    ll.printLL();
    ll.search(5);

    return 0;
}