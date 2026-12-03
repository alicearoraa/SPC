#include<stdio.h>
#include<string.h>
void main(){
char s[50] = "Hello";
char s1[50];

printf("%d",strlen(s));
strcpy(s1,s);
printf("%s",s1);

if(strcmp(s,s1)==0){
    printf("Equal");
}
else{
    printf("Not equal");
}
}
