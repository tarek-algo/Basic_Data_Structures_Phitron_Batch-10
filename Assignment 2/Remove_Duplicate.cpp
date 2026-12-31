// You will be given a singly linked list of integer values as input. You need to remove duplicate values from the linked list and finally print the linked list.

// The process is, for each node N, traverse from that node and delete all nodes where the values are same with N.

// Note: You must use singly linked list, otherwise you will not get marks.

// Input Format

// First line will contain the values of the singly linked list, and will terminate with -1.
// Constraints

// 1 <= N <= 1000; Here N is the maximum number of nodes of the linked list.
// 0 <= V <= 1000; Here V is the value of each node.
// Output Format

// Output the final linked list where there will be no duplicate values.
// Sample Input 0

// 1 2 3 4 5 -1
// Sample Output 0

// 1 2 3 4 5
// Sample Input 1

// 1 2 4 2 3 5 1 4 5 2 6 1 -1
// Sample Output 1

// 1 2 4 3 5 6
// Sample Input 2

// 5 5 1 1 2 4 2 4 1 3 5 0 -1
// Sample Output 2

// 5 1 2 4 3 0
// Sample Input 3

// 10 10 10 20 20 20 10 20 -1
// Sample Output 3

// 10 20


#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node* next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert(Node* &head, Node* &tail, int v)
{
    Node* newnode = new Node(v);

    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
    }
    else
    {
        tail->next = newnode;
        tail = newnode;
    }
}

void remove_duplicate(Node* head, Node* &tail)
{
    Node* temp = head;

    while (temp != NULL)
    {
        Node* temp2 = temp;

        while(temp2->next != NULL)
        {
            if (temp->val == temp2->next->val)
            {
                Node* delnode =temp2->next;
                temp2->next = delnode->next;

                if (delnode == tail)
                {
                    tail = temp2;
                }

                delete delnode;
            }
            else
            {
                temp2 = temp2->next;
            }
        }

        temp = temp->next;
    }
}

void print_list(Node* head)
{
    Node* temp = head;

    while (temp != NULL)
    {
        cout << temp->val <<" ";
        temp = temp->next;
    }
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    int x;

    while (cin >> x && x != -1)
    {
        insert(head,tail, x);
    }

    remove_duplicate(head, tail);

    print_list(head);

    return 0;
}