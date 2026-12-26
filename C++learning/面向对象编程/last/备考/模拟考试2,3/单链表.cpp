#include<iostream>
using namespace std;
 struct Node {
		int data;
		Node* next;
	};
 Node* createNode(int data)
 {
     Node* newNode = new Node();
     if (newNode == nullptr) {
         cout << "Memory allocation failed" << endl;
         return nullptr;
     }
     newNode->data = data;
     newNode->next = nullptr;
     return newNode;
 }
 void insertNode(Node*& head, int data) {
     Node* newNode = createNode(data);
     if (head == nullptr) {
         head = newNode;
     }
     else {
         Node* temp = head;
         while (temp->next != nullptr) {
             temp = temp->next;
         }
         temp->next = newNode;
     }
 }
 void printList(Node* head) {
     Node* temp = head;
     while (temp != nullptr) {
         cout << temp->data << " -> ";
         temp = temp->next;
     }
     cout << "nullptr" << endl;
 }
int main()
{
        Node* head = nullptr;

        // 插入一些节点
        insertNode(head, 10);
        insertNode(head, 20);
        insertNode(head, 30);

        // 打印链表
        printList(head);

        // 释放内存
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }

        return 0;
}