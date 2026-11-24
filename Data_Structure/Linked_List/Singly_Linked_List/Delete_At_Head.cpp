#include <bits/stdc++.h>

using namespace std;

class Node

{

public:

int val;

Node *next;

Node(int val)

{

this->val = val;

this->next = NULL;

}

};

void print_linekd_list(Node *head)

{

Node *tmp = head;

while (tmp != NULL)

{

cout << tmp->val << " ";

tmp = tmp->next;

}

cout << endl;

}

int size(Node *head)

{

Node *tmp = head;

int count = 0;

while (tmp != NULL)

{

count++;

tmp = tmp->next;

}

return count;

}

void delete_node(Node *head, int pos)

{

Node *tmp = head;

for (int i = 1; i <= pos - 1; i++)

{

tmp = tmp->next;

}

Node *deleteNode = tmp->next; // 30

tmp->next = tmp->next->next;

delete deleteNode;

}

void delete_head(Node *&head)

{

Node *deleteNode = head; // à¦¶à§à¦°à§à¦¤à§‡ à¦¹à§‡à¦¡à¦•à§‡ à¦à¦•à¦Ÿà¦¿ à¦¡à¦¿à¦²à¦¿à¦Ÿ à¦¨à§‹à¦¡ à¦ªà¦¯à¦¼à§‡à¦¨à§à¦Ÿà¦¾à¦°à§‡ à¦°à§‡à¦–à§‡ à¦¦à¦¿à¦¬, à¦•à¦¾à¦œ à¦¶à§‡à¦·à§‡ à¦¡à¦¿à¦²à¦¿à¦Ÿ à¦•à¦°à§‡ à¦¦à§‡à¦“à¦¯à¦¼à¦¾à¦° à¦œà¦¨à§à¦¯à¥¤

head = head->next; // à¦¹à§‡à¦¡ à¦ªà¦¯à¦¼à§‡à¦¨à§à¦Ÿà¦¾à¦°à¦•à§‡ à¦¤à¦¾à¦° à¦¨à§‡à¦•à§à¦¸à¦Ÿà§‡ à¦¨à¦¿à¦¯à¦¼à§‡ à¦¯à¦¾à¦¬à¥¤

delete deleteNode; // à¦¤à¦¾à¦°à¦ªà¦° à¦¹à§‡à¦¡ à¦¡à¦¿à¦²à¦¿à¦Ÿ à¦•à¦°à§‡ à¦¦à¦¿à¦¬à¥¤

}

int main()

{

Node *head = new Node(10);

Node *a = new Node(20);

Node *b = new Node(30);

Node *c = new Node(40);

Node *d = new Node(50);

head->next = a;

a->next = b;

b->next = c;

c->next = d;



print_linekd_list(head);

int pos;

cin >> pos;

if (pos >= size(head))

{

cout << "Invalid" << endl;

}

else if (pos == 0)

{

delete_head(head);

}

else

{

delete_node(head, pos);

}

print_linekd_list(head);


return 0;

}
