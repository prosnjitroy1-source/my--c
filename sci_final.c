#include <stdio.h>
#include <math.h>
int main() {
int choice;
double num, pwr, res;
  while(1) { printf("\n--- scientific menu ---\n");
             printf("1. square 2.root 3.power 0. exit\n");
             printf("apnr choice likhun: ");
     scanf("%d", &choice);
if (choice == 0) break;
   switch(choice) {
     case 1: printf("shonkhya: ");
     scanf("%lf", &num);
     res = num * num;
             printf("square: %.2lf\n", res);
break;
     case 2: printf("shonkhya: ");
     scanf("%lf", &num);
     res = sqrt(num);
             printf("root: %.2lf\n", res);
break;
     case 3: printf("shonkhya: ");
     scanf("%lf", &num);
             printf("power: ");
     scanf("%lf", &pwr);
     res = pow(num,pwr);
             printf("uttor: %.2lf\n", res);
break;
default:     printf("vul button! \n");
}
}
return 0;
}
