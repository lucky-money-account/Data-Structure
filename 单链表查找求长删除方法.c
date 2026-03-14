#include <stdio.h>
#include <stdlib.h>
/*
构建函数：按序号查找Node * Get (LinkList  L, int i) ；按值查找Node *Locate( LinkList L,ElemType key) ；int ListLength(LinkList L) ；int DelList(LinkList L,int i,ElemType *e) 
*/
/*结点定义*/
typedef struct Node{
    int data;
    struct Node *next;
}Node, *LinkList;
#define ERROR 1
#define OK 0

Node * Get (LinkList  L, int i){
    Node *current;
    int cnt = 0;
    int goal = i;
    current = L;
    while ((current -> next != NULL) && (cnt < goal)){
        cnt ++;
        current = current -> next;
    }
    if (cnt == goal){
        return current;
    }else{
        return NULL;
    }
    
}

Node *Locate( LinkList L,int key){
    Node *current;
    current = L ->next;
    /*
    while ((current -> next != NULL) && (current -> data != key)){
        current = current ->next;
    }
    if (current -> data == key){
        return current;
    }else{
        return NULL;
    }
    */
   /*adjustment*/
   while (current != NULL){
        if (current -> data == key){return current;}
        else {current = current -> next;}
   }
   return NULL;
}

int ListLength(LinkList L){
    Node *current;
    int cnt = 0;
    current = L -> next;
    while (current != NULL){
        cnt++;
        current = current ->next;
    }
    return cnt;
}

int DelList(LinkList L,int i,int *e){
/* 在带头结点的单链表L中删除第i个元素，并将删除的元素保存到变量*e中 */
    if (i < 1) return ERROR;                // 位置不合法
    Node *current;
    int cnt = 0;
    current = L;
    while ((current -> next != NULL) && (cnt < i-1)){
        cnt++;
        current = current -> next;
    }
    if (current -> next == NULL){
        return ERROR;
    }
    /*错误点，没有释放删除结点的内存*/
    /*
    else{
        *e = current -> next -> data;
        if (current -> next -> next == NULL){
            current -> next = NULL;
        }else{
            current -> next = current -> next -> next;
        }
        return OK;
    }
    */
   Node *del = current -> next;
   *e = del -> data;
   current -> next = del -> next;
   free(del);
   return OK;
}