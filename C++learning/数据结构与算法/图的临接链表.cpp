#include <iostream>
typedef struct VNode
{
	int data;
	VNode* next;
}VNode;

VNode* adjList[5];

void init() {
	for (int i = 0; i < 5; i++) {
		adjList[i] = NULL;
	}
}

void addEdge(int a, int b)
{
	VNode* newNode = new VNode();
	newNode->data = b;
	newNode->next = adjList[a];
	adjList[a] = newNode;

}

void freeGraph() {
	for (int i = 0; i < 5; i++) {
		VNode* current = adjList[i];
		while (current) {
			VNode* temp = current;
			current = current->next;
			free(temp);
		}
		adjList[i] = NULL;
	}
}

int main()
{
	init();
	addEdge(0,1);
	addEdge(0,2);
	addEdge(0,3);
	addEdge(1,3);
	addEdge(1,4);
	addEdge(2,3);
	addEdge(3,4);

	freeGraph();
}