#include<stdio.h>
int main(){
    int year;
    printf("enter the year");
    scanf("%d",&year);
    if(year%4==0){
        printf("yes,leapyear");
    }
else{
    printf("not a leapyear");
}
int y;
scanf("%d",&y);
if(y%400==0 || y%4==0 && y%100!=0){
    printf("leapyer");
}
else{
    printf("notalpyr"); 
}
return 0;
}