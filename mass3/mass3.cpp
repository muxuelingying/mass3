#include<iostream>
using namespace std;
struct Node {
	int data;
	Node* prev;
	Node* next;
	Node(int val) : data(val), prev(NULL), next(NULL) {}
};
Node* createList(int n) {
	if (n <= 0) {
		return NULL;
	}
	Node* head = new Node(1);
	Node* lastNode = head;
	for (int i = 2; i <= n; i++) {
		Node* newNode = new Node(i);
		lastNode->next = newNode;
		newNode->prev = lastNode;
		lastNode = newNode;
	}
	return head;
}
void printListForward(Node* head) {
	Node* temp = head;
	while (temp != NULL) {
		cout << "  " << temp->data;
		temp = temp->next;
	}
	cout << endl;
}
void printListBackward(Node* head) {
	if (head == NULL) {
		return;
	}
	Node* temp = head;
	while (temp->next != NULL) {
		temp = temp->next;
	}
	while (temp != NULL) {
		cout << temp->data << "  ";
		temp = temp->prev;
	}
	cout << endl;
}
void freeList(Node* head) {
	Node* current = head;
	while (current != nullptr) {
		Node* temp = current; 
		current = current->next;
		delete temp; 
	}
}
int main() {
	Node* head = createList(10);
	printListForward(head);
	printListBackward(head);
	freeList(head);
	return 0;
}