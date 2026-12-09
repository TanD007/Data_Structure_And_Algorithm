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
class myStack
{
public:
    Node* head = NULL;
    Node* tail = NULL;
    int sz = 0;


    void push(int val)
    {
        sz++;
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = tail = newNode;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    void pop()
    {
        if (tail == NULL) {
            return;             // Stack is empty
        }
        sz--;
        Node* temp = tail;
        tail = tail->prev;
        if (tail != NULL) {
            tail->next = NULL;
        } else {
            head = NULL;                // Stack is now empty
        }
        delete temp;
    }

    int top()
    {
        return tail->val    ;
    }

    int size()
    {
       return sz;
    }

    bool empty()
    {
        return head == NULL;
    }
};

int main()
{
    myStack st;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        st.push(x);
    }

    while (!st.empty())
    {
        cout << st.top() << endl;
        st.pop();
    }

    return 0;
}