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
            head = newNode;
            tail = newNode;
            length=1;
        }

        void printList(){
            Node* temp = head;
            while(temp!=NULL){
                cout << temp->value << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        } 

        void append(int value){
            // create node
            Node* newNode = new Node(value);
            // if empty
            if(head == NULL){
                head = newNode;
                tail = newNode;
                // if not empty
            }else{
                tail->next = newNode;
                newNode->prev = tail;
                tail = newNode;
                
            }
            length++;
            return;
        }

         

};

int main(){
    DLL* d1 = new DLL(1);
    d1->append(2);
    d1->append(3);
    d1->printList();
}