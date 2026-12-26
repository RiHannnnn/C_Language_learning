#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
#include<vector>
//#include<bits/stdc++.h>
using namespace std;

struct node {
	int data;
	struct node* next;
};

struct node* head = NULL;

void insert_head(int e)
{
	struct node* new_node = (node*)malloc(sizeof(struct node));
	new_node->data = e;
	new_node->next = head;

	head = new_node;
}

void inster_end(int e)
{
	struct node* new_node = (node*)malloc(sizeof(struct node));
	new_node->data = e;
	new_node->next = NULL;
	if (head == NULL) {
		head = new_node;
		return;
	}
	else if (head->next == NULL) {
		head->next = new_node;
		return;
	}
	head = head->next;
}


int main()
{
	/*
	struct node* head, *mid, * last;
	head = (node*)malloc(sizeof(struct node));
	mid = (node*)malloc(sizeof(struct node));
	last = (node*)malloc(sizeof(struct node));

	head->data = 1;
	mid->data = 2;
	last->data = 3;

	head->next = mid;
	mid->next = last;
	last->next = NULL;
	*/
	insert_head(1);
	inster_end(2);

	struct node* temp;
	temp = head;
	while (temp != NULL)
	{
		cout << temp->data;
		temp = temp->next;
	}


	return 0;
}