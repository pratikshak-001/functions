//ADDITION
#include <stdio.h>
int add(int a,int b)
{
  return a+b;
}

int sub(int a,int b)
{
   return a-b;
}

int mul(int a ,int b)
{ 
  return a*b;
}
 float divi(int a , int b)
{
  return a/b;
}
int fact(int n)
{
  int i,f = 1;
  for(i=1; i<=n;i++);
{
  f = f * i;
}
return f;
}

int main()
{
  int a,b,choice;
printf("Enter two numbers: ");
scanf("%d %d", &a,&b);

printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Factorial\n");


 printf("Enter your choice:");
scanf("%d", &choice);

switch(choice)
{
  case 1:
      printf("Result=%d",add(a,b));
      break;
  case 2:
      printf("Result=%d",sub(a,b));
      break;
  case 3:
      printf("Result=%d",mul(a,b));
      break;
  case 4:
     printf("Result=%f",divi(a,b));
     break;
  case 5:
     printf("factorial of %d = %d",a,fact(a));
     break;
default:
    printf("Invalid choice");
}
 return 0;
}
  
