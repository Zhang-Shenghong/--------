#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}LNode,*Linklist;

void initlist(Linklist &L)//链表初始化
{
	
} 

void creatlist(Linklist &L,int n)//尾插法创建链表
{
	} 

void insertlist(Linklist &L,int i,int e)//链表的插入
{
	
} 

void deletelist(Linklist &L,int i)//链表的删除
{
		} 

void printlist(Linklist &L)//链表的打印 
{
	
}

void destorylist(Linklist &L)//链表的销毁
{
	
} 

int main()
{
	Linklist L;
	initlist(L);
	int k,m,len;
	printf("请输入链表长度:");
	scanf("%d",&len);
	creatlist(L,len);
	printf("请输入插入元素的位置及数值:");
	scanf("%d %d",&k,&m);
	insertlist(L,k,m);
	printf("请输入删除元素的位置:");
	scanf("%d",&k);
	deletelist(L,k);
	printlist(L);
	destorylist(L);
	return 0;
}
