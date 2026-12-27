#include <stdio.h>
    int main(){
        float a , b;
        char op;
        printf("Enter the First number :");
        scanf("%f" , &a);
        printf("Enter the Operation :");
        scanf(" %c" , &op);
        printf("Enter the Second number :");
        scanf("%f" , &b);

        if(op == '+'){
            printf("THE SUM IS : %.2f", a+b);
        } else if(op == '-'){
            printf("THE SUBTRACTION IS : %.2f", a-b);
        } else if(op == '*'){
            printf("THE MULTIPLICATION IS : %.2f", a*b);
        } else if(op == '/'){
            printf("THE DIVIDATION IS : %.2f", a/b);
        } else{
            printf("Invalid Operation");
        }
        return 0;
    }