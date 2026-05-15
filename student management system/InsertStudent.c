#include<stdio.h>
typedef struct Student{
    int Rollno,p,c,m;
    char name[30];
}STD;
void main(){
    STD S;
    FILE *p;
    char ch;
    p=fopen("Student.db","r");
    if(p==NULL){
        p=fopen("Student.db","w");
    }
    else{
        p=fopen("Student.db","a");
    }
    do{
        printf("Enter Student Roll no:");
        scanf("%d",&S.Rollno);
        printf("Enter Student Name:");
        fflush(stdin);
        gets(S.name);
        printf("Enter Physics Marks:");
        scanf("%d",&S.p);
        printf("Enter Chemistry Marks:");
        scanf("%d",&S.c);
        printf("Enter Maths Marks:");
        scanf("%d",&S.m);

        fwrite(&S,sizeof(S),1,p);

        printf("Add more Student y/n?");
        fflush(stdin);
        scanf("%c",&ch);

    }while(ch=='y' || ch=='Y');

    fclose(p);
}