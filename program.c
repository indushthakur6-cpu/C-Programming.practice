#include <stdio.h>

int main(){
    int a, b;
    char operator;

    printf("Enter A: ");
    scanf("%d", &a);

    printf("Enter B: ");
    scanf("%d", &b);

    printf("Enter operator: ");
    scanf(" %c", &operator);

    if(operator == '+'){
            printf("%d + %d = %d\n",a,b, a+b);
    }else if(operator == '-'){
            printf("%d - %d = %d\n",a,b, a-b);
    }else if(operator == '*'){
            printf("%d * %d = %d\n",a,b, a*b);
    }else if(operator == '/'){
        if(b!=0){
            printf("%d / %d = %d\n",a,b, a/b);
        }else{
            printf("can't divide");
        }
    }else{
        printf("invalid\n");
        }
    return 0;
}