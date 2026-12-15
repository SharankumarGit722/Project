#include <stdio.h>
int main()
{
    int choice;
    float a,b;
    printf("Enter two numbers",:);
    scanf(%f%f'&a,&b);
    printf("\n---ELECTRICAL CACULATION---\n");
    print("1.Addition\n");
    print("2.Subtraction\n");
    print("3.Multiplication\n");
    print("4.Division\n");
    print("Enter your choice:");
    scanf("%d",& choice:);
    switch(choice)
    {
        case1:
            printf("Addition=%2f",a+b);
            break;
        case2:
            print("Subtraction=%2f",a-b);
            break;
        case3:
            print("Multiplication=2f",a*b);
            break;
        case4:
            if(b!=0)
               print("Division=%2f",a/b);
            else
               print("Division by zero is not possible",a/b);
               break;
    default:
        print("invalid choice");
  }
  return 0;
}
