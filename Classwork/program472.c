#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
 int data;                                      //4
 struct node *next; //self refrential structure //8
};                                              //12

int main()
{
    struct node obj;
    printf("%d",sizeof(obj));
    
    return EXIT_SUCCESS;
}