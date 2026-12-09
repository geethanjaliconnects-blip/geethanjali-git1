#include <stdio.h>


int ask_for_number()
{
          int num = 0;
          printf("please enter a number:  ");
          scanf("%d" , &num);
          return num; 

}
int is_odd(int num)
{
          return num % 2;    
}

void calculator()
{

        int num1 = 0, num2 = 0;
        float result = 0;
        char operator;
        printf("please enter what you want to calculate > ");
        scanf("%d %c %d", &num1, &operator, &num2);
        switch(operator) {
              case'+':
                      result = num1 + num2;
                      break;
              case'-':
                      result = num1 - num2;
                      break;
              case'*':
                      result = num1 * num2;
                      break;
              case'/':
                      if (num2 == 0 ) {
                              printf("error: division by zero\n");
                              goto exit;
                      }        
                      result = (float)num1 / (float)num2;
                      break;
              default:
                      printf("unsupported operator\n");
                      goto exit;
              }
              printf("%d %c %d = %f\n", num1 , operator , num2 , result); 
              
exit:
}

int main()
{
        int number = 0;
        while (true) {
               number = ask_for_number();
               if (number == 0) {
                        break;
               }         
               printf("the number (%d) is %s\n" ,
                       number, is_odd(number)? "odd" : "even");
               break;        
        } 

        
              calculator();                  
              return 0;
               
               
}
 
                