#include<stdio.h>
#define MAX 5

int queue[MAX];
int front=-1,rear=-1;

void insert(int value)
{
    if(rear==MAX-1)
    {
        printf("Queue Overflow!Cannot insert%d\n",value);
    }
    else{
        if(front==-1)
        {
            front=0;
        }
        rear++;
        queue[rear]=value;
        printf("%d inserted into the queue.\n",value);
    }
}

void delete()
{
    if(front==-1 || front>rear)
    {
        printf("Queue Underflow!Queue is empty.\n");
    }
    else{
        printf("Deleted element:%d\n",queue[front]);
        front++;
    }
}

void display()
{
    if(front==-1 || front>rear)
    {
        printf("Queue is empty.\n");
    }
    else{
        printf("Queue elements:\n");
        for(int i=front; i<=rear; i++)
        {
            printf("%d",queue[i]);
        printf("\n");
        }
    }
    printf("Rear end elements %d\n",queue[rear]);
    printf("Front end elements %d\n",queue[front]);
}

int main()
{
    int choice, value;
    while(1){
        printf("\nQueue Operations:\n");
        printf("1.Insert\n");
        printf("2.Delete\n");
        printf("3.Display\n");
        printf("4.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {
        case 1:
            printf("Enter value to insert:");
            scanf("%d",&value);
            insert(value);
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting Program.\n");
            return 0;
        default:
            printf("Invalid Choice! Please try again.\n");
        }
    }
    return 0;
}
