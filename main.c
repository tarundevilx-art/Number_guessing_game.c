// Insert a newNode at a specified position

# include <stdio.h>
# include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *insertEnd(struct node *head,int val)
{
    struct node *newNode,*temp;
    
    newNode=(struct node *)malloc(sizeof(struct node));
    newNode->data=val;
    newNode->next=NULL;
    if(head==NULL)
    {
        head=newNode;
        return head;
    }
    temp = head;
    while(temp->next != NULL)
    {
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
}
struct node *insertPosition(struct node *head,int val,int pos)
{
    struct node *newNode,*temp;
    newNode=(struct node *)malloc(sizeof(struct node));
    if(newNode==NULL)
    {
        printf("Memory allocation failed\n");
        return head;
    }
    newNode->data=val;
    newNode->next=NULL;
    if(pos<1)
    {
        printf("Invalid position\n");
        return head;
    }
    if(head=NULL)
    {
        if(pos==1)
        
            return newNode;
        printf("Invalid position\n");
        return head;
    }
    if(pos==1)
    {
        newNode->next=head;
        head=newNode;
        return head;
        
    }
    temp=head;
    for(int i = 1;i<pos-1 && temp!=NULL;i++)
    {
        temp=temp->next;
    }
    if(temp == NULL)
    {
        printf("Invalid position\n");
        return head;
    }
    newNode->next=temp->next;
    temp->next=newNode;
    
    return head;
}
void display(struct node *head)
{
    struct node *temp=head;
    printf("Linked list: ");
    while(temp!=NULL)
    {
        printf("%d ->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main()
{
    struct node *head=NULL;
    int n,value,pos,newValue;
    
    printf("Enter number of nodes: ");
    scanf("%d",&n);
    
    printf("Enter %d elements:\n",n);
    
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&value);
        head=insertEnd(head,value);
    }
    printf("\nOriginal");
    display(head);
    
    printf("\nEnter value to insert: ");
    scanf("%d",&newValue);
    
    printf("Enter position: ");
    scanf("%d",&pos);
    
    head=insertPosition(head,newValue,pos);
    
    printf("\nUpdated ");
    display(head);
    
    return 0 ;
}