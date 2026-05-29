#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
	int num;
	struct Node* next;
}Node;

Node* all[1000001];
int parent[1000001];


void connect(int n1, int n2)
{
	Node* node1 = (Node*)malloc(sizeof(Node));
	node1->num = n1;
	node1->next = all[n2];
	all[n2] = node1;

	Node* node2 = (Node*)malloc(sizeof(Node));
	node2->num = n2;
	node2->next = all[n1];
	all[n1] = node2;

}

void findparent(int root)
{
	Node* currentNode = all[root];
	while (currentNode != NULL)
	{
		int currentnum = currentNode->num;

		if (parent[currentnum] == 0)
		{
			parent[currentnum] = root;

			findparent(currentnum);
		}
		currentNode = currentNode->next;
	}

}

int main()
{
	int num;
	scanf("%d", &num);

	
	for (int i = 1; i <= num; i++)
	{
		all[i] = NULL;
		parent[i] = 0;

	}

	int n1, n2;

	for (int i = 0; i < num-1; i++)
	{
		scanf(" %d %d", &n1,&n2);
		connect(n1, n2);
	}

	parent[1] = 1;
	findparent(1);

	for (int i = 2; i <= num; i++)
	{
		printf("%d\n", parent[i]);
	}

	return 0;
}