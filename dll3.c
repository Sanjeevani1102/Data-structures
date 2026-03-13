#include<stdio.h>
#include<stdlib.h>
struct Dnode{
    int info;
    struct Dnode*prev;
    struct Dnode*next;
};
struct Dnode*getnode(struct Dnode*head){
    struct Dnode*newnode,*temp;
int charge=1;
while(charge){
newnode=(struct Dnode*)malloc(sizeof(struct Dnode));
printf("Enter the data of node\n");
scanf("%d",&newnode->info);
newnode->next=NULL;
newnode->prev=NULL;
if(head==NULL){
    head=newnode;
    temp=newnode;
}else{
    temp->next=newnode;
    newnode->prev=temp;
    temp=temp->next;
}
printf("Not want to continue then enter 0 either any no.\n");
scanf("%d",&charge);
}
return head;
};
void DisplayNode(struct Dnode*head){
struct Dnode*temp=head;
   while(temp!=NULL){
     printf("%d-><-",temp->info);
     temp=temp->next;
   }
   printf("NULL\n");
};
struct Dnode*Insertstart(struct Dnode*head,int data){
   struct Dnode*temp;
  temp=(struct Dnode*)malloc(sizeof(struct Dnode));
  temp->info=data;
  temp->next=head;
  temp->prev=NULL;
  head->prev=temp;
  head=temp;
    return head;
}
struct Dnode*Inserttail(struct Dnode*head,int data){
    struct Dnode*temp;
  temp=(struct Dnode*)malloc(sizeof(struct Dnode));
  temp->info=data;
    struct Dnode*p=head;
    while(p->next!=NULL){
      p=p->next;
    }
    p->next=temp;
    temp->prev=p;
    temp->next=NULL;
    return head;
}
struct Dnode*InsertK(struct Dnode*head,int data,int k){
   struct Dnode*q,*p;
  q=(struct Dnode*)malloc(sizeof(struct Dnode));
  q->info=data;
  p=head;
  int cnt=1;
 while(cnt<k-1){
    p=p->next;
    cnt++;
 }
 q->prev=p;
 q->next=p->next;
 p->next=q;
 q->next->prev=q;
    return head;
}
int main(){
    struct Dnode*head=NULL;
 head=getnode(head);
 printf("Displaying nodes\n");
 DisplayNode(head);
head=Insertstart(head,90);
printf("Displaying nodes after head insertion\n");
DisplayNode(head);
head=Inserttail(head,12);
printf("Displaying nodes after tail insertion\n");
DisplayNode(head);
head=InsertK(head,46,3);
printf("Displaying nodes after kth node insertion\n");
DisplayNode(head);
return 0;
}