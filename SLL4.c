#include<stdio.h>
#include<stdlib.h>

struct Node{
    int info;
    struct Node*next;
};

struct Node*getnode(struct Node*head){
    
    struct Node*temp,*newnode;
    int charge=1;
    while(charge){
        newnode=(struct Node*)malloc(sizeof(struct Node));
       if(newnode==NULL){
        printf("No memory is allocated\n");
        exit(1);
       } 
    newnode->next=NULL;
    printf("Enter the data of node\n");
    scanf("%d",&(*newnode).info);
if(head==NULL){
    head=newnode;
    temp=newnode;
}else{
    temp->next=newnode;
    temp=newnode;
}
printf("Not want to continue then enter 0 else enter any number rather than 0\n");
scanf("%d",&charge);
    }
    return head;
};
void DisplayNode(struct Node*head)
{
  struct Node*temp=head;
  while(temp!=NULL){
    printf("%d->",(*temp).info);
    temp=temp->next;
  }
  printf("NULL\n");
 
};
struct Node*removeHead(struct Node*head){
   if(head==NULL)return head;
   else{
     struct Node*temp=head;
    head=head->next;
    free(temp);
 }
 return head;
}
struct Node*removetail(struct Node*head){
    if(head==NULL)return head;
    else{
        struct Node*temp=head;
        while(temp->next->next!=NULL){
            temp=temp->next;
        }
       free(temp->next);
       temp->next=NULL;
    }
    return head;
};
struct Node*removek(struct Node*head,int k){
    if(head==NULL)return head;
    else{
        struct Node*temp=head;
        if(k==1){
            head=head->next;
            free(temp);
            return head;
        }
        int cnt=1;
        struct Node*prev=NULL;
        while(temp!=NULL){
            if(k==cnt){
                prev->next=temp->next;
                free(temp);
                break;
            }
            prev=temp;
            temp=temp->next;
            cnt++;
        }
    }
    return head;
};
int main(){
    struct Node*head=NULL;
    head=getnode(head);
    printf("Printing the nodes\n");
    DisplayNode(head);
   head=removeHead(head);
    printf("Printing the nodes after head deletion\n");
    DisplayNode(head);
   head=removetail(head);
    printf("Printing the nodes after tail deletion\n");
    DisplayNode(head);
   head=removek(head,3);
    printf("Printing the nodes after kth node deletion\n");
    DisplayNode(head);
return 0;
}