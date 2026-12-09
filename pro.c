#include <stdio.h>

int main()
{
        int a = 0;
        float b;
        double c;
        char d;
        
        printf("sizes:\n");
        printf(" integer: %ld\n" , sizeof(a));
        printf(" (long)integer: %ld\n" , sizeof((long int)a));
        printf(" float: %ld\n" , sizeof(b));
        printf(" doule: %ld\n" , sizeof(c));
        printf(" char: %ld\n" , sizeof(d));
        
        printf("\n");
        
        int a1 = 3; 
        int a2 = 7;
        printf("%d + %d = %d\n" , a1 , a2 , a1 + a2);
        
        printf("\n");
        
        float a3 = 4.4f, a4 = 5.6f;
        printf("%f * %f = %f\n" , a3 , a4 , a3 * a4);
        
        printf("\n");
        
        printf("%d mod %d = %d(quotient) %d(remainder)\n",
                a2,	a1,	a2/a1,		a2%a1); 
        
        printf("\n");
        char user_entered = 0;
        scanf("%c", &user_entered);
        printf("user entered: %c\n" 
               "ASCII (decimal) = %d\n"
               "ASCII (hex) = 0x%02x\n",
                user_entered , user_entered, user_entered);
        
        printf("\n");
        int user_entered_int = 0;
        printf("please enter an integer > ");
        scanf("%d", &user_entered_int);
        printf("user entered integer : %d\n"
               "decimal = %d\n"
               "hex = 0x%02x\n",
                user_entered_int , user_entered_int, user_entered_int);

        
        printf("\n");
        int n1 = 0  ; 
        int n2 = 0  ;
        printf("please enter two integers:   ");
        scanf("%d %d", &n1 , &n2);
        printf("%d + %d = %d\n", n1 , n2 , n1 + n2);
        
        printf("\n");
        int e ;
        int f ;
        int z ;
        z=e;
        e=f;
        f=z;
        printf("please enter two integers:   ");
        scanf("%d %d", &e , &f);
        printf("%d,%d\n", f, e); 
        
        return 0;
}