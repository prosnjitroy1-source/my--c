#include <stdio.h>
#include <math.h>
int main() {
    int choice;
    double value, result;
   while(1) {
            printf("\n--- scientific calculator---\n");
            printf("1.celsius 2.kilogram 3.meter 0.exit\n");
            printf("apnr choice likhun: ");
      scanf("%d", &choice);
if (choice == 0) break;
   switch(choice) {
     case 1:printf(" celsius likhun: ");
      scanf("%lf", &value);
 result = (value * 9/5) + 32;
            printf("result: %.2f fahrenheit\n", result);
break;
     case 2:printf("kilogram likhun: ");
      scanf("%lf", &value);
  result = value * 1000;
            printf("result: %.2f gram\n", result);
break;
     case 3:printf("meter likhun: ");
      scanf("%lf", &value);
  result = value * 100;
            printf("result: %.2f centimeter\n",result);
break;
       default: printf("vul button! \n");
}
}
return 0;
}
