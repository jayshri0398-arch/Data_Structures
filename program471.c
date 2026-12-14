#include<stdio.h>
#include<stdlib.h>

struct node
{
 int data;
 struct node *next; //self refrential structure
};

int main()
{
    struct node obj;
    printf("%d",sizeof(obj));
    
    return EXIT_SUCCESS;
}