#include <cstddef>
#include<iostream>
using namespace std;


class Node{
  public: 
  int data ;
  Node*next ;

  public:
  Node(int data)
  {
   this -> data = data;
    next = NULL;
  }

  ~Node()
  {
    int value = this ->data;

    if(this->next !=NULL)
    {
      delete next;
      next =NULL;
    }

    cout<<value<<"is deleted ";
  }
  
};


void print(Node* &head)
{
  Node*temp = head;

  while(temp != NULL)
  {
    cout<<temp->data<<" ";
    temp = temp->next;
  }

}


void insertAtHead(Node* &head , int data)
{
  Node*temp = new Node(data);
  temp ->next = head;
  head = temp ;
}

void insertAtTail(Node* &tail , int data )
{
  Node* temp = new Node(data);
  tail->next = temp ;
  tail = temp;
}

void insertAtPosition(Node* &head , Node* &tail , int position , int data )
{

  if(position == 1)
  {
    insertAtHead(head,data);
    return ;
  }
  Node*temp = head;
  int cnt =1;

  while(cnt<position-1)
  {
    temp = temp->next;
    cnt++;
  }

  if(temp->next ==NULL)
  {
    insertAtTail(tail,data);
    return ;
  }

  Node*NodeToInsert = new Node(data);
  NodeToInsert->next = temp->next;
  temp->next = NodeToInsert;

}


void deletion(Node* &head , Node* &tail , int position )
{
  if(position ==1)
  {
    Node*temp= head;
    head = head->next;
if (head == NULL) tail == NULL;
    temp->next = NULL;
    delete temp;
  }
  else  {
  {
    Node*curr = head;
    Node*perv = NULL;

    int cnt = 1;

    while(cnt<position)
    {
      perv = curr;
      curr = curr->next;
      cnt++;
    }

    if(curr->next == NULL)
    {
      tail = perv;
    }

  
    perv->next = curr->next;
    curr->next = NULL;
    delete curr;
  }
  
  
  }
}

int main()
{
  Node* node1 = new Node(13);
  Node*head = node1;
  Node*tail = node1;


  insertAtHead(head, 16);

  print(head);
  cout<<endl;
  insertAtPosition(head, tail, 2, 22);
print(head);
  cout<<endl;
  deletion(head, tail, 3);
   cout<<endl;
 print(head);
  cout<<endl;
 cout<<tail->data;

   deletion(head, tail, 2);
   cout<<endl;
 print(head);
  cout<<endl;
 cout<<tail->data;
  deletion(head, tail, 1);
   cout<<endl;
 print(head);
  cout<<endl;
 cout<<tail->data;
}