#include<stdio.h>
int main(){
    //name of the variable-identifier
    // it can be alpha numeric
    //but the name of the variable must not start with"12sf=6"-> incorrect
    //no special characters are allowed
    //no space is allowed btw variables
    //only one thing is allowed(underscore)

    int a=10;
    int b=20;
    //reserve keywords which are not allowed
    int int = 40;//invalid
    int double = 54;//invalid
    int float = 22;//invalid
    int result = a+b;
    printf("The result after addition is %d",result);
    return 0;
}
