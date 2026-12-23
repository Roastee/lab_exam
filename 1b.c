#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct part
{
    char name[30], pno[20], model[20], desc[50];
    struct part *next;
};

struct part *head = NULL;

void add()
{
    struct part *p, *t;
    p = (struct part*)malloc(sizeof(struct part));

    printf("Enter Part Name, Part Number, Model Number, Description:\n");
    scanf("%s %s %s %s",p->name,p->pno,p->model,p->desc);

    p->next = NULL;

    if(head == NULL)
        head = p;
    else
    {
        t = head;
        while(t->next != NULL)
            t = t->next;
        t->next = p;
    }

    printf("Part Added Successfully\n");
}

void search()
{
    char key[20];
    struct part *t = head;

    printf("Enter Part Number or Model Number: ");
    scanf("%s",key);

    while(t != NULL)
    {
        if(strcmp(t->pno,key)==0 ||
           strcmp(t->model,key)==0)
        {
            printf("\nPart Name: %s\n",t->name);
            printf("Part Number: %s\n",t->pno);
            printf("Model Number: %s\n",t->model);
            printf("Description: %s\n",t->desc);
            return;
        }
        t = t->next;
    }

    printf("Part Not Found\n");
}

void removePart()
{
    char key[20];
    struct part *t=head,*prev=NULL;
    printf("Enter Part Number or Model Number: ");
    scanf("%s",key);

    while(t != NULL)
    {
        if(strcmp(t->pno,key)==0 ||
           strcmp(t->model,key)==0)
            break;
        prev=t;
        t=t->next;
    }

    if(t == NULL)
    {
        printf("Part Not Found\n");
        return;
    }

    if(prev == NULL)
        head=t->next;
    else
        prev->next=t->next;

    free(t);
    printf("Part Removed Successfully\n");
}
int main()
{
    int ch;
    while(1)
    {
        printf("\n1.Add Part\n2.Remove Part");
        printf("\n3.Search Part\n4.Exit");
        printf("\nEnter Choice: ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1: add(); break;
            case 2: removePart(); break;
            case 3: search(); break;
            case 4: exit(0);
            default: printf("Invalid Choice\n");
        }
     }
 }
1.Add Part
2.Remove Part
3.Search Part
4.Exit
Enter Choice: 1

Enter Part Name, Part Number, Model Number, Description:
Bolt P1001 M2024 Steel

Part Added Successfully

Enter Choice: 1

Enter Part Name, Part Number, Model Number, Description:
Wheel BOLT23 X100 Rubber

Part Added Successfully

Enter Choice: 3
Enter Part Number or Model Number: P1001

Part Name: Bolt
Part Number: P1001
Model Number: M2024
Description: Steel

Enter Choice: 2
Enter Part Number or Model Number: BOLT23

Part Removed Successfully

Enter Choice: 3
Enter Part Number or Model Number: BOLT23

Part Not Found

Enter Choice: 4
