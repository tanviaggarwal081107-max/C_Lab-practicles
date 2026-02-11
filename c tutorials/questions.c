#include <stdio.h>
#include <stdbool.h>
int main(){
    // int a,b,c;
    // printf("enter the numbers:\n");
    // scanf("%d%d",&a,&b);  
    // c=a*b;
    // printf("the multiplication of these numbers is = %d",c);
    // int i,j;
    // for(i=1;i<7;i++){
    //     for(j=1;j<i;j++){
    //         printf("*");
    //     }
    //     printf("\n");

    // }
//     int a;
//     printf("enter the number=");
//     scanf("%d",&a);
//     if (a%2==0)
//     printf("even=%d",a);
//     else
// printf("odd");
// int i;
// for(i=0;i<11;i+=2){
//     printf("%d",i);
//     printf("\n");
// }
// printf("hello world");
// printf("\ntanvi aggarwal");
// return 0;
// char x []="Tanvi";
// printf("%s",x);
// return 0;
// }



// float y=20.9;
// printf("%f",y);
// return 0;}
// int a;
// float f;
// char ch;
// double d;
// char str[20];
// bool flag=true;
// scanf( "%d",&a);
// scanf( "%f",&f);
// scanf( " %c", &ch);
// scanf( "%lf",&d);
// getchar();
// fgets(str,20,stdin);
// read boolean as int to match scanf format and avoid undefined behavior
// int flag_int = 1;
// scanf("%d", &flag_int);
// flag = flag_int != 0;

// printf("\n int:%d",a);
// printf("\n float:%f",f);
// printf("\n char:%c",ch);
// printf("\n double:%lf",d);
// printf("\n string:%s",str);
// printf("\n boolean:%d",flag);
// printf("\n int adress:%p",&a);
// return 0;}
// int age;
// printf("enter the age:");
// scanf("%d",&age);
// if (age>18 && age<100) {
//     printf("eligible");
// }
// else{printf("not eligible");}}
// int num,rev,r;
// printf("enter the number:");
// scanf("%d",&num);
// r=num%10;
// num/=10;
// int x=5;
// printf("\n 1. x=%d",x);
// printf("\n 2. x=%d",++x);
// printf("\n 3. x=%d",x);
// printf("\n 4. x=%d",++x);
// printf("\n 5. x=%d",x++);//first it will get printed and then will get incremented.
// printf("\n 6. x=%d",x);
// x++;
// printf("\n 7. x=%d",x);
// --x;
// printf("\n 8. x=%d",x);
// int a=128,b=-90;
// float e=90.89;
// char ch;
// printf("\n%d",a<<2);
// printf("\n%d",a>>2);
// printf("\n%d",sizeof(a));
// printf("\n%d",sizeof(e));
// printf("\n%d",sizeof(ch));
// printf("\n%d",sizeof(8.9));
// if (a+b){
//     printf("\nYes");
// }
// else{
//     printf("\nNo");
// }
// if(True){
//     printf("yes");
// }
// if(true){
//     printf("\nnaa");
// }
// if("True"){
//     printf("\nhello");
// }
// if(1)
// printf("\nTrue");
// printf("\n Again True");
int marks;
printf("enter the marks=");
scanf("%d",&marks);
if(marks>=90){
    printf("A");
}
else if(90>marks && marks>80){
    printf("B");

}
else if(80>=marks && marks>70){
    printf("C");
}
else if(70>=marks && marks>60){
    printf("D");
}
else if(60>=marks && marks>50){
    printf("pass");
}
else{
    printf("fail");
}
return 0;





}

