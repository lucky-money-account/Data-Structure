#include <stdio.h>
#include <stdlib.h>
/*
编写函数CreateFromHead(),CreateFromTail() 
*/
/*结点定义*/
typedef struct Node{
    char data;
    struct Node *next;
}Node, *LinkList;


void CreateFromHead(LinkList L){
    Node *s;
    s = (Node*)malloc(sizeof(Node)); 
    char c;
    c = getchar();
    s -> data = c;
    s -> next = L -> next;
    L -> next = s;
}

void CreateFromTail(LinkList L){
    Node *s, *search;
    s = (Node*)malloc(sizeof(Node)); 
    char c;
    c = getchar();
    search = L;
    while (search -> next != NULL){
        search = search -> next;
    }
    s -> data = c;
    search -> next = s;
    s -> next = NULL;
} 


/*suggestion by DS*/
/*处理输入中的换行符(为了读取到有效字符)
getchar() 会读取缓冲区中的下一个字符，包括用户按回车时产生的 '\n'。如果你连续调用这两个函数，可能会意外读到换行符。
一个简单的改进是使用 scanf(" %c", &c)，前面的空格会跳过空白字符（包括换行、空格等）。
scanf(" %c", &c);  // 注意 %c 前的空格
*/