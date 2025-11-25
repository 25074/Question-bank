#include<stdio.h>
int main()
{ int number,count,d=0,r,mul=1,result=0;
int q; //q temp count temp
 printf("Enter a number\n");
 scanf("%d",&number);
 q=number;
 while(q!=0)
 {   q=q/10;
     d=d+1;
 }
 printf("Number of Digits=%d\n",d);
  q=number;
  count=d;
 while(q!=0)
 {
    while(count!=0)
    {r=q%10;
     mul=mul*r;
     count=count-1;
    }
    result=result+mul;
    count=d;
    q=q/10;
    mul=1;
 }
 if(result==number)
    printf("Number is an Armstrong Number");
 else
    printf("Number is not an Armstrong Number");
   return 0;
}
