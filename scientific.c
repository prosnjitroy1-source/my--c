#include <stdio.h>
#include <math.h>
int main() {
    int choice;
    double a;
   while(1) {
            printf("\n--- scientific calculator---\n");
            printf("1.square 2.factoril 3.log10 4.abs 0.exit\n");
            printf("apnr choice likhun: ");
      scanf("%d", &choice);
if (choice == 0) break;
   switch(choice) {
     case 1:printf("square shonkha likhun: ");
      scanf("%lf", &a);
            printf("result: %.2f\n", a * a);
break;
     case 2:printf("factoril (integer) shonkha: ");
   int n, i;
    unsigned long long fact = 1;
      scanf("%d", &n);
if (n < 0) printf("error: minus hoy na\n");
   else {
fact =1; for (i = 1; i <= n; i++) {
fact *= i;
}
           printf("result: %llu\n", fact);
}
break;
     case 3:printf("log (base 10) shonkha: ");
      scanf("%lf", &a);
if ( a > 0) printf("result: %2f\n", log10(a));
   else     printf("error: log 0 ba minus hoy na\n");
break;
     case 4:printf("absolute shonkha: ");
      scanf("%lf", &a);
            printf("result: %.2f\n", fabs(a));
break;
default:printf("vul button! \n");
}
}
return 0;
}
