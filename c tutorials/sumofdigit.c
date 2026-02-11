#include<stdio.h>
int main(){
    int a,d,sum=0,rev;
    printf("ebter the number=");
    scanf("%d",&a);
    while(a>0){
        d=a%10;
        rev=rev*10+d;
        sum=sum+d;
        a=a/10;
        

    }printf("%d",sum);
    printf("\n%d",rev);
    return 0;
}