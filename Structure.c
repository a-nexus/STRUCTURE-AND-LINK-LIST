// #include <stdio.h>
// struct student{
// int rollNo;
// char name[100];
// float cgpa;
// };
// int main(){
//     struct student s1;
//       fgets(s1.name,100,stdin);
  
//     printf("ENTER YOUR ROLL NUMBER:");
//     scanf("%d",&s1.rollNo);

//      printf("ENTER YOUR CGPA:");
//     scanf("%f",&s1.cgpa);
   
// printf("YOUR NAME=%s",s1.name);
//    printf("YOUR ROLL NUMBER=%d\n",s1.rollNo);
//    printf("YOUR CGPA=%f\n",s1.cgpa);
//    return 0;
// }


//WRITE A STRUCTURE PROGRAM TO ADD THE INFO OF 3 STUDENT

#include <stdio.h>

struct student{
  char name[100];
  int rollNum;
  float cgpa;
};
int main(){
struct student s1,s2,s3;
printf("ENTER YOUR NAME:");
fgets(s1.name,100,stdin);
printf("ENTER YOUR ROLLNUMBER:");
scanf("%d",&s1.rollNum);
printf("ENTER YOUR CGPA:");
scanf("%f",&s1.cgpa);
getchar();
printf("ENTER YOUR 2 NAME:");
fgets(s2.name,100,stdin);
printf("ENTER YOUR ROLLNUMBER:");
scanf("%d",&s2.rollNum);
printf("ENTER YOUR CGPA:");
scanf("%f",&s2.cgpa);
getchar();
printf("ENTER YOUR 3 NAME:");
fgets(s3.name,100,stdin);
printf("ENTER YOUR ROLLNUMBER:");
scanf("%d",&s3.rollNum);
printf("ENTER YOUR CGPA:");
scanf("%f",&s3.cgpa);
printf("YOUR NAME=%s",s1.name);
printf("ROLL NUMBER=%d\n",s1.rollNum);
printf("CGPA:%f\n",s1.cgpa);
printf("YOUR NAME=%s",s2.name);
printf("ROLL NUMBER=%d\n",s2.rollNum);
printf("CGPA:%f\n",s2.cgpa);
printf("YOUR NAME=%s",s3.name);
printf("ROLL NUMBER=%d\n",s3.rollNum);
printf("CGPA:%f\n",s3.cgpa);
return 0;

}