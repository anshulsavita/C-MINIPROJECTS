#include<stdio.h>
typedef struct Student{
    int Rollno,p,c,m;
    char name[30];
}STD;
void main(){
    STD S;
    FILE *p;
    float t,per;
    p=fopen("Student.db","rb");
    if(p==NULL){
        printf("File not found...");
    }
    else{
        printf("\t\t\tStudent List\n");
        printf("-----------------------------------------------------------------------------\n");
        printf("Rollno\tName\tPhysics\tChemistry\tMaths\tTotal\tPercentage\n");
        printf("-----------------------------------------------------------------------------\n");
        
        while(!feof(p)){
            fread(&S,sizeof(S),1,p);
            if(feof(p)) break;
            t=S.p + S.c + S.m;
            per=t/3;
            printf("%d\t%s\t%d\t%d\t\t%d\t%.2f\t%.2f%%\n",S.Rollno,S.name,S.p,S.c,S.m,t,per);
        }
    }
    fclose(p);
    
}