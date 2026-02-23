#include <stdio.h>
struct student{
int rollNo;
char name[100];
float cgpa;
};
int main(){
    struct student s1;
      fgets(s1.name,100,stdin);
  
    printf("ENTER YOUR ROLL NUMBER:");
    scanf("%d",&s1.rollNo);

     printf("ENTER YOUR CGPA:");
    scanf("%f",&s1.cgpa);
   
printf("YOUR NAME=%s",s1.name);
   printf("YOUR ROLL NUMBER=%d\n",s1.rollNo);
   printf("YOUR CGPA=%f\n",s1.cgpa);
   return 0;
}