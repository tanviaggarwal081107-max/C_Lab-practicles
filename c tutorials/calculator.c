#include<stdio.h>
int main(){
    int a,b,c;
    char ch;
    scanf("%d%d",&a,&b);
     scanf(" %c",&ch);
     switch(ch){
        case '+':c=a+b; printf("c=%d",c);break;
        case '-':c=a-b;printf("c=%d",c);break;
        case '*':c=a*b;printf("c=%d",c);break;
         case '/':c=a/b;printf("c=%d",c);break;
         case '%':c=a%b;printf("c=%d",c);break; 
        default :printf("invalid input");
        
     } 

}