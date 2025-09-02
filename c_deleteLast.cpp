#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int value;
        Node* next;
        Node* prev;

        Node(int value){
            this->value = value;
            next = NULL;
            prev = NULL;
        }
};

class DLL{
    private:
        int length;
        Node* head;
        Node* tail;

    public:
        DLL(int value){
            Node* newNode = new Node(value);
            head = tail = newNode;
            length = 1;
        }

        void printList(){
            Node* temp = head;
            while(temp!= NULL){
                cout << temp->value << " -> ";
                temp = temp->next;
            }
            cout << "null" << endl;
        }

        void append(int value){
            Node* newNode = new Node(value);
            if(head == NULL){
                head = tail = newNode;
            }else{
                tail->next = newNode;
                newNode->prev = tail;
                tail = newNode;
            }
            length++;
            return;
        }

        void deleteLast(){
            if(head == NULL){
                cout << "invalid operation on empty list" << endl;
                return;
            }   

            if(head->next == NULL){
                delete head;
                head = tail = NULL;
                length--;
                return;
            }else{
                Node* temp = tail;
                tail = tail->prev;
                tail->next = NULL;
                delete temp;
            }
            length--;
        }
};

int main(){
    DLL * d1 = new DLL(1);
    d1->append(2);
    d1->append(3);
    d1->append(4);
    d1->append(5);
    d1->printList();
    d1->deleteLast();
    d1->deleteLast();
    d1->deleteLast();
    d1->deleteLast();
    d1->deleteLast();
    d1->printList(); 
}