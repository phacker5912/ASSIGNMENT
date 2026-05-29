#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>


typedef struct Node
{
	char name;
	struct Node* left;
	struct Node* right;
}Node;

Node* find(Node* tree[], char head)
{
	if (head == '.')
	{
		return NULL;
	}
	int i = 0;
	Node* current=tree[i];
	
	while (current->name != head && current!=NULL)
	{
		i++;
		current = tree[i];
	}

	return  current;
}


void preorder(Node* node)
{
	if (node == NULL) return;
	printf("%c", node->name);
	preorder(node->left);
	preorder(node->right);
}


void inorder(Node* node)
{
	if (node == NULL) return;
	inorder(node->left);
	printf("%c", node->name);
	inorder(node->right);
}


void postorder(Node* node)
{
	if (node == NULL) return;
	postorder(node->left);
	postorder(node->right);
	printf("%c", node->name);
}




int main()
{
	int num;
	scanf("%d", &num);
	char head;
	char left;
	char right;

	Node* tree[26] = { 0 };

	for (int i = 0; i < num; i++)
	{
		Node* newNode = (Node*)malloc(sizeof(Node));
		tree[i] = newNode;
		tree[i]->name = 'A' + i;
		tree[i]->left = NULL;
		tree[i]->right = NULL;



	}

	for (int i = 0; i < num; i++)
	{
		scanf(" %c %c %c", &head, &left, &right);
		Node* current = find(tree, head);
		Node* leftNode = find(tree, left);
		Node* rightNode = find(tree, right);

		current->left = leftNode;
		current->right = rightNode;


	}

	preorder(tree[0]);
	printf("\n");

	inorder(tree[0]);
	printf("\n");

	postorder(tree[0]);
	printf("\n");

}