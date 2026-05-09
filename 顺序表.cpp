#include<stdio.h>
#include<stdlib.h>
#define Maxsize 100
typedef struct
{
	int *elem;
	int length;
}Sqlist;

void initlist(Sqlist &L)//顺序表初始化 
{
	if(L.elem==NULL)
    {L.elem = new int[Maxsize];}
    L.length = 0;
}

void creatlist(Sqlist &L,int len)//建立顺序表
{
	for (int i=0;i<len;i++)
        scanf("%d",L.length)

	
} 

void insertelem(Sqlist &L,int i,int e)//顺序表的插入
{
	
} 

void deletelist(Sqlist &L,int i)//顺序表的删除
{
	
} 

void printlist(Sqlist &L)//打印线性表
{
	
} 

void destorylist(Sqlist &L)//销毁线性表
{
	
	
} 

int main()
{
	Sqlist L;
	initlist(L);
	int k,m,len;
	printf("请输入线性表长度:");
	scanf("%d",&len);
	creatlist(L,len);
	printf("请输入插入元素的位置及数值:");
	scanf("%d %d",&k,&m);
	insertelem(L,k,m);
	printf("请输入删除元素的位置:");
	scanf("%d",&k);
	deletelist(L,k);
	printlist(L);
	destorylist(L);
	return 0;
}
