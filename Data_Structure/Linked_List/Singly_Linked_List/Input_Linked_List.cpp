#include <bits/stdc++.h>
using namespace std;

// à¦à¦•à¦Ÿà¦¿ linked list node à¦¤à§ˆà¦°à¦¿à¦° class
class Node {
public:
    int val;       // Node-à¦à¦° value à¦°à¦¾à¦–à¦¬à§‡
    Node* next;    // à¦ªà¦°à¦¬à¦°à§à¦¤à§€ node-à¦à¦° address à¦°à¦¾à¦–à¦¬à§‡

    // Constructor: à¦¨à¦¤à§à¦¨ node à¦¤à§ˆà¦°à¦¿ à¦•à¦°à¦¾à¦° à¦œà¦¨à§à¦¯
    Node(int val) {
        this->val = val;       // à¦¦à§‡à¦“à§Ÿà¦¾ value node-à¦ à¦°à¦¾à¦–à¦›à¦¿
        this->next = NULL;     // à¦¶à§à¦°à§à¦¤à§‡ à¦•à§‹à¦¨à§‹ next node à¦¨à§‡à¦‡
    }
};

// Linked list-à¦à¦° à¦¶à§‡à¦·à§‡ à¦¨à¦¤à§à¦¨ node à¦¯à§‹à¦— à¦•à¦°à¦¾à¦° function
void insert_at_tail(Node* &head, Node* &tail, int val) {
    // à¦¨à¦¤à§à¦¨ à¦à¦•à¦Ÿà¦¿ node à¦¤à§ˆà¦°à¦¿ à¦•à¦°à¦›à¦¿
    Node* newNode = new Node(val);

    // à¦¯à¦¦à¦¿ list à¦–à¦¾à¦²à¦¿ à¦¥à¦¾à¦•à§‡
    if (head == NULL) {
        head = newNode;  // à¦¨à¦¤à§à¦¨ node-à¦‡ à¦ªà§à¦°à¦¥à¦® node
        tail = newNode;  // à¦¨à¦¤à§à¦¨ node-à¦‡ à¦¶à§‡à¦· node
        return;
    }

    // à¦¬à¦°à§à¦¤à¦®à¦¾à¦¨ à¦¶à§‡à¦· node-à¦à¦° à¦¸à¦¾à¦¥à§‡ à¦¨à¦¤à§à¦¨ node à¦¯à§à¦•à§à¦¤ à¦•à¦°à¦›à¦¿
    tail->next = newNode;

    // Tail-à¦•à§‡ à¦¨à¦¤à§à¦¨ à¦¶à§‡à¦· node-à¦ à¦¨à¦¿à§Ÿà§‡ à¦¯à¦¾à¦šà§à¦›à¦¿
    tail = newNode;
}

// à¦¸à¦®à§à¦ªà§‚à¦°à§à¦£ linked list print à¦•à¦°à¦¾à¦° function
void print(Node* head) {
    Node* temp = head;  // Traversal-à¦à¦° à¦œà¦¨à§à¦¯ temporary pointer

    // à¦¯à¦¤à¦•à§à¦·à¦£ node à¦ªà¦¾à¦“à§Ÿà¦¾ à¦¯à¦¾à§Ÿ
    while (temp != NULL) {
        cout << temp->val << " "; // à¦¬à¦°à§à¦¤à¦®à¦¾à¦¨ node-à¦à¦° value print à¦•à¦°à¦›à¦¿
        temp = temp->next;        // à¦ªà¦°à¦¬à¦°à§à¦¤à§€ node-à¦ à¦¯à¦¾à¦šà§à¦›à¦¿
    }

    cout << endl;
}

int main() {
    Node* head = NULL; // à¦¶à§à¦°à§à¦¤à§‡ linked list à¦–à¦¾à¦²à¦¿
    Node* tail = NULL; // à¦¶à§à¦°à§à¦¤à§‡ à¦•à§‹à¦¨à§‹ à¦¶à§‡à¦· node à¦¨à§‡à¦‡
    int x;

    // -1 à¦¨à¦¾ à¦ªà¦¾à¦“à§Ÿà¦¾ à¦ªà¦°à§à¦¯à¦¨à§à¦¤ input à¦¨à§‡à¦“à§Ÿà¦¾ à¦¹à¦¬à§‡
    while (true) {
        cin >> x;

        // -1 à¦ªà§‡à¦²à§‡ input à¦¨à§‡à¦“à§Ÿà¦¾ à¦¬à¦¨à§à¦§
        if (x == -1) {
            break;
        }

        // Input value linked list-à¦à¦° à¦¶à§‡à¦·à§‡ à¦¯à§‹à¦— à¦•à¦°à¦›à¦¿
        insert_at_tail(head, tail, x);
    }

    // à¦¤à§ˆà¦°à¦¿ à¦¹à¦“à§Ÿà¦¾ linked list print à¦•à¦°à¦›à¦¿
    print(head);

    return 0;
}
