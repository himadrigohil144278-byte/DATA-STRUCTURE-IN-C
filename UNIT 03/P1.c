#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
} *start, *newnode;

void create_11()
{
    start=NULL;
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("Enter any value of your choice :");
    scanf("%d", &newnode->data);
        newnode->next=start;
        start=newnode;
}
void display()
{
    struct node * ptr;
    for(ptr=start;ptr->next!=NULL;ptr=ptr->next)
    {
        printf("\n %d",ptr->data);
    }
}
void main()
{
    start=NULL;
    int ch;
    while(1)
    {
        printf("1. CREATE\n");
        printf("2. DISPLAY\n");
        printf("3. EXIT\n");


    printf("Enter Your Coice For The Operation :");
    scanf("%d",&ch);
    switch(ch)
        {
            case 1: create_11();
            break;

            case 2: display();
            break;

            case 3: exit(0);
            break;

            default : printf("Wrong/Invalid Choice!!");
        }

    }
    return 0;
}
