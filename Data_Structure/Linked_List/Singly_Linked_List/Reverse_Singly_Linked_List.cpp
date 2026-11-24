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
void insert_at_tail(Node *&head, Node *&tail, int val)
{
    // à¦¨à¦¤à§à¦¨ à¦à¦•à¦Ÿà¦¿ node à¦¤à§ˆà¦°à¦¿ à¦•à¦°à¦›à¦¿
    Node *newNode = new Node(val);

    // à¦¯à¦¦à¦¿ list à¦–à¦¾à¦²à¦¿ à¦¥à¦¾à¦•à§‡
    if (head == NULL)
    {
        head = newNode; // à¦¨à¦¤à§à¦¨ node-à¦‡ à¦ªà§à¦°à¦¥à¦® node
        tail = newNode; // à¦¨à¦¤à§à¦¨ node-à¦‡ à¦¶à§‡à¦· node
        return;
    }

    // à¦¬à¦°à§à¦¤à¦®à¦¾à¦¨ à¦¶à§‡à¦· node-à¦à¦° à¦¸à¦¾à¦¥à§‡ à¦¨à¦¤à§à¦¨ node à¦¯à§à¦•à§à¦¤ à¦•à¦°à¦›à¦¿
    tail->next = newNode;

    // Tail-à¦•à§‡ à¦¨à¦¤à§à¦¨ à¦¶à§‡à¦· node-à¦ à¦¨à¦¿à§Ÿà§‡ à¦¯à¦¾à¦šà§à¦›à¦¿
    tail = newNode;
}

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
void reverse_linked_list(Node *&head, Node *&tail, Node *tmp)

{

    if (tmp == NULL)
    {
        return;
    }
    // base case

    if (tmp->next == NULL)
    {
        head = tmp;
        return;
    }
    reverse_linked_list(head, tail, tmp->next);

    tmp->next->next = tmp;

    tmp->next = NULL;
    tail = tmp;
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;
    int val;

    while (true)
    {
        cin >> val;

        if (val == -1)
        {
            break;
        }

        insert_at_tail(head, tail, val);
    }

    reverse_linked_list(head, tail, head);
    print_linekd_list(head);

    return 0;
}
