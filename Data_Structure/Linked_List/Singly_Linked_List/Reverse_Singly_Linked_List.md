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
    // নতুন একটি node তৈরি করছি
    Node *newNode = new Node(val);

    // যদি list খালি থাকে
    if (head == NULL)
    {
        head = newNode; // নতুন node-ই প্রথম node
        tail = newNode; // নতুন node-ই শেষ node
        return;
    }

    // বর্তমান শেষ node-এর সাথে নতুন node যুক্ত করছি
    tail->next = newNode;

    // Tail-কে নতুন শেষ node-এ নিয়ে যাচ্ছি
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
