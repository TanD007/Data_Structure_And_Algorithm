#include <bits/stdc++.h>
using namespace std;
class Node {
public:
	int val;
	Node* next;
	Node* prev;
	Node(int val){
		this->val =val;
		this->next = NULL;
		this->prev = NULL;
	}
};

 void insertAtTail(Node* &head,Node* &tail, int val){
	Node* newnode = new Node(val);
	if(tail == NULL){
		head = newnode;
		tail = newnode;
		return;
	}
	tail->next = newnode;
	newnode->prev = tail;
	tail = newnode;
}

void reverse_doubly(Node *head, Node *tail){
    for(Node *i= head, *j=tail; i!=j && i->prev != j; i = i->next , j = j->prev){
        swap(i->val, j->val);
    }
}


void printLinkedList(Node* head){
	Node* temp = head;
	while(temp != NULL){
		cout << temp->val << " ";
		temp = temp->next;
	}
	cout << endl;
}
int main() {
	Node* head = NULL;
	Node* tail = NULL;
	int val;

	while(true){
		cin >> val;
		if(val == -1){
			break;
		}
		insertAtTail(head, tail, val);
	}

	printLinkedList(head);
	reverse_doubly(head, tail);
	printLinkedList(head);
	
	return 0;
}
