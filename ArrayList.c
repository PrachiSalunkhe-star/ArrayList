#include<stdio.h>

#define SIZE 5

typedef struct arrayList{
	int arr[SIZE];
	int capacity;
	int size;
}arrayList_t;

void arrayListInit(arrayList_t *list)
{
	list->capacity = SIZE;
	list->size = 0;
}

void insertBegin(arrayList_t *list, int value)
{
	//0. if list is full return
	if(list->size == list->capacity)
		return;
	//1. shift all elements by one ahead
	for(int i = list->size - 1 ; i >= 0 ; i--)
		list->arr[i+1] = list->arr[i];
	//2. insert value at 0th index
	list->arr[0] = value;
	//3. increment size by one
	list->size++;
}
void insertEnd(arrayList_t *list, int value)
{
	//0. if list is full return
	if(list->size == list->capacity)
		return;
	//1. insert value at size index
	list->arr[list->size] = value;
	//2. increment size
	list->size++;
}
void insertAt(arrayList_t *list, int value, int pos)
{
	//0. if list is full return
	if(list->size == list->capacity)
		return;
	//0. if position is invalid, return
	if(pos < 0 || pos > list->size)
		return;
	int i = list->size - 1;
	//1. shift all elements by one ahead
	for( ; i >= pos ; i--)
		list->arr[i+1] = list->arr[i];
	//2. insert value at 0th index
	list->arr[i+1] = value;
	//3. increment size by one
	list->size++;

}

void deleteBegin(arrayList_t *list)
{
	//0. if list is empty return
	if(list->size == 0)
		return;
	//1. shift all elements one position behind
	for(int i = 0 ; i < list->size ; i++)
		list->arr[i] = list->arr[i+1];
	//2. decrement size
	list->size--;
}
void deleteEnd(arrayList_t *list)
{
	//0. if list is empty return
	if(list->size == 0)
		return;
	//1. decrement size
	list->size--;
}
void deleteAt(arrayList_t *list, int pos)
{
	//0. if list is empty return
	if(list->size == 0)
		return;
	//0. if pos is invalid then return
	if(pos < 0 || pos >= list->size)
		return;
	//1. shift all elements one position behind
	for(int i = pos + 1 ; i < list->size ; i++)
		list->arr[i-1] = list->arr[i];
	//2. decrement size
	list->size--;

}

int search(arrayList_t *list, int key)
{
	for(int i = 0 ; i < list->size ; i++)
	{
		if(key == list->arr[i]);
			return i;
	}
	return -1;
}
void traverse(arrayList_t *list)
{
	printf("Array List : ");
	for(int i = 0 ; i < list->size ; i++)
		printf("%-4d", list->arr[i]);
	printf("\n");
}


int main(void)
{
	arrayList_t list;

	arrayListInit(&list);

	insertBegin(&list, 30);
	insertBegin(&list, 20);
	insertBegin(&list, 10);
	// 10 20 30
	insertEnd(&list, 40);
	// 10 20 30 40
	insertAt(&list, 50, 2);
	// 10 20 50 30 40
	deleteBegin(&list);
	// 20 50 30 40
	deleteEnd(&list);
	// 20 50 30
	deleteAt(&list, 1);
	// 20 30

	

	traverse(&list);

	return 0;
}













