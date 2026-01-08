#include <cstddef>
#include <iostream>
using namespace std;

class Node {

public:
  int data;
  Node *next;
  Node *prev;

public:
  Node(int data) {
    this->data = data;
    this->next = NULL;
    this->prev = NULL;
  }

  ~Node() {
    int value = this->data;

    if (next != NULL) {
      delete next;
      next = NULL;
    }

    cout << "the value ->" << value << "is deleted.";
  }
};

void print(Node *&head) {
  Node *temp = head;

  while (temp != NULL) {
    cout << temp->data << " ";
    temp = temp->next;
  }
}
void insertAtHead(Node *&head, Node *&tail, int data) {
  if (head == NULL) {
    Node *temp = new Node(data);
    head = temp;
    tail = temp;
  } else {
    Node *temp = new Node(data);
    temp->next = head;
    head->prev = temp;
    head = temp;
  }
}

void insertAtTail(Node *&head, Node *&tail, int data) {
  if (tail == NULL) {
    Node *temp = new Node(data);
    tail = temp;
    head = temp;
  }
  else {
      Node*temp = new Node(data);
      tail->next = temp;
      temp->prev = tail;
      tail = temp ;
  }
}

void insertAtPosition(Node *&head, Node *&tail, int position, int data)
{
    if (position == 1) {
        insertAtHead(head, tail, data);
        return;
    }

    Node* temp = head;
    int cnt = 1;

    while (cnt < position - 1 && temp != NULL) {
        temp = temp->next;
        cnt++;
    }

    if (temp == NULL || temp->next == NULL) {
        insertAtTail(head, tail, data);
        return;
    }

    Node* nodeToInsert = new Node(data);

    nodeToInsert->next = temp->next;
    nodeToInsert->prev = temp;
    temp->next->prev = nodeToInsert;
    temp->next = nodeToInsert;
}


int main() {
  Node *head = NULL;
  Node *tail = NULL;


    insertAtHead(head, tail, 3);
 
  print(head);
cout<<endl;
  insertAtTail(head, tail, 13);
    insertAtTail(head, tail, 111);
    
    insertAtHead(head, tail, 2);
  print(head);
}