#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int value;
    Node *next;
    Node *prev;

    Node(int value)
    {
        this->value = value;
        next = prev = NULL;
    }
};

class DLL
{
private:
    int length;
    Node *head;
    Node *tail;

public:
    DLL(int value)
    {
        Node *newNode = new Node(value);
        tail = head = newNode;
        length = 1;
    }

    // printlist
    void printList()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->value << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // append
    void append(int value)
    {
        Node *newNode = new Node(value);
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        length++;
        return;
    }

    // delete last
    void deleteLast()
    {
        if (head == NULL)
        {
            cout << "invalid operation on empty list" << endl;
            return;
        }

        if (head->next == NULL)
        {
            delete head;
            head = tail = NULL;
            length--;
            return;
        }

        Node *temp = tail;
        tail = tail->prev;
        tail->next = NULL;
        delete temp;
        length--;
        return;
    }

    // prepend
    void prepend(int value)
    {
        Node *newNode = new Node(value);
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
        length++;
        return;
    }

    // delete first
    void deleteFirst()
    {
        if (head == NULL)
        {
            cout << "invalid operation on empty list" << endl;
            return;
        }

        if (head->next == NULL)
        {
            delete head;
            head = NULL;
            tail = NULL;
        }
        else
        {
            Node *temp = head;
            head = head->next;
            head->prev = NULL;
            delete temp;
        }
        length--;
        return;
    }

    Node *get(int index)
    {
        if (index < 0 || index >= length)
        {
            cout << "invalid index" << endl;
            return NULL;
        }

        Node *temp = head;
        if (index < length / 2)
        {
            for (int i = 0; i < index; i++)
            {
                temp = temp->next;
            }
        }
        else
        {
            temp = tail;
            for (int i = length - 1; i > index; i++)
            {
                temp = temp->prev;
            }
        }
        return temp;
    }

    bool set(int index, int value)
    {
        Node *temp = get(index);
        if (temp != NULL)
        {
            temp->value = value;
            return true;
        }
        return false;
    }

    bool insert(int index, int value)
    {
        if (index < 0 || index > length)
        {
            cout << "invalid index" << endl;
            return false;
        }

        if (index == 0)
        {
            prepend(value);
            return true;
        }

        if (index == length)
        {
            append(value);
            return true;
        }

        Node *newNode = new Node(value);
        Node *before = get(index - 1);
        Node *after = before->next;

        newNode->prev = before;
        newNode->next = after;
        before->next = after;
        after->prev = newNode;
        length++;
        return true;
    }

    void deleteNode(int index){
        if(index < 0 || index >=length){
            cout << "invalid index" << endl;
            return;
        }

        if(index == 0){
            return deleteFirst();
        }

        if(index == length-1){
            return deleteLast();
        }

        Node*temp = get(index);
        temp->next->prev = temp->prev;
        temp->prev->next = temp->next;
        delete temp;
        length--;
        return;
    }
};

int main()
{
    DLL *d1 = new DLL(0);
    d1->append(1);
    d1->append(2);
    d1->append(3);
    d1->set(0, 100);
    d1->printList();
}