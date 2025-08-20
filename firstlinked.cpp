// #include <iostream>
// using namespace std;
// struct node{
//     int data;
//     struct node *next;
//     node(int data)
//     {
//         this->data = data;
//         this->next = NULL;
//     }
// };
// void inserthead(Struct node*& head,int d)
// {
//     struct node newnode = new struct(d);
//     newnode->next = head;
//     head = newnode;
// }
// void display(struct node *head)
// {
//     struct node *temp = head;
//     while (temp!=NULL)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<"NULL";
    
// }
// int main()
// {
//     struct node *node1 = new struct(15);
//     struct node *head = node1;
//     inserthead(&head,15);
//     display(head);
//     return 0;
// }
#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node *next;
    node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};
void insertathead(node*& head,int d)
{
    node *newnode = new node(d);
    newnode->next = head;
    head = newnode;
}
void display(node *&head)
{
    node *temp = head;
    while (temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    
}
void swapping(node*& head)
{
    node *temp1 = head;
    // node *temp2 = head->next;
    while (temp1 != NULL)
    {
        swap(temp1->data,temp1->next->data);
        temp1 = temp1->next->next;
    }
    
}
int main()
{
    // node *node1 = new node(10);
    node *head = NULL;
    insertathead(head,20);
    insertathead(head,15);
    insertathead(head,10);
    insertathead(head,5);
    display(head);
    swapping(head);
    cout<<endl;
    display(head);
    return 0;
}