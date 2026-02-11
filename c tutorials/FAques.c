//  WAP to find the smallest of two numbers:
#include <stdio.h>
int main(){
    // int a,b;
    // printf("enter the values for a and b:");
    // scanf("%d%d",&a,&b);
    // if(a>b){
    //     printf("b {b} is smaller");
    // }
    // else{
    //     printf("a is smaller %d", a);
    // }
    // return 0;

// ques 3 leap year:
// int year;
// scanf("%d",&year);
// if(year%4==0 || year%400==0 && year%100!=0){
//     printf("leapyer");

// }else{
//     printf("not a leapyer");
// }
// ques 4 print the perimeter and area:
// int l,b,perimeter,area;
// scanf("%d%d",&l,&b);
// if(1<l<100 && 1<b<100){
//     area=l*b;
//     perimeter=(2*(l+b));
//     printf("\n%d",area);
//     printf("\n%d",perimeter);

// }
//area and perimeter of circle:
// float r,area,perimeter;
// float pi=3.14;
// scanf("%f",&r);
// area=pi*(r*r);
// perimeter=2*pi*r;
// printf("\n%.2f",area);
// printf("\n%.2f",perimeter);
// q6 library fine:
// int days;
// scanf("%d",&days);
// // while(days>=1){
//     if(days==3){
//         printf("20");
//     }
//     else if(days>4 && days<10){
//         printf("50");
//     }
    
//     else if(days>30) {
//         printf("membership is cancelled");
//     }
// add two numbers
// int a,b,sum;
// scanf("%d%d",&a,&b);
// sum=a+b;
// printf("%d",sum);
// question 8 exponential
// int a=1,b,p;
// scanf("%d%d",&b,&p);
// for(int i=1;i<=p;++i){
//     a*=b;
// }
// printf("\n%d",a);
//q9
// gross salary of an employee
// int n,Gs;
// scanf("%d",&n);
// while(n>=100){
//     Gs=n+(0.1*(n))+(0.2*(n));
//     break;
   
    

// }  printf("%d",Gs);
//q10 electricity bill
int bill;
float tb;
scanf("%d",&bill);
if(bill<=100){
    tb=bill*1;
    printf("Total Bill:%.2f",tb);
}else if(101<=bill || bill>=200){
    tb=bill*2;
     printf("Total Bill:%.2f",tb);
}else if(bill>=200){
    tb=bill*3;
     printf("Total Bill:%.2f",tb);
}
else{
    printf("bye");
}
}

