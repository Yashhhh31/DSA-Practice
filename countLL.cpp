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

    void searchNode(int tar){
        Node*temp = head;
        int c=0;

        while(head!=NULL){

        }
    }
    void printLL()
    {
        Node *temp = head;
        int count = 0;
        while (temp != NULL)
        {
            count++;
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
        cout << "total no. of node is :" << count << endl;
    }


    void searchSum(int sum){
        Node*temp1 = head;
        Node*temp2 = head;

        while(temp1 != NULL){
            if(temp1->data + temp2->data == sum){
                cout<<temp1->data<<" "<<temp2->data;
            }
            if(temp1->data< sum){
                temp2 = temp2->next;
            }else{
                temp1 = temp1->next;
            }
        }
    }
};

int main()
{
    List ll;

    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_front(4);
    ll.push_front(5);
    // ll.printLL();
    // cout << ll.searchNode(3);

    ll.searchSum(5);

    return 0;
}