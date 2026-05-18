#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double a, b, result;

    while(1) {
    printf("--- mater calculator ---\n");
    printf("n1. jog 2. biog 3. gun 4. vhag 5.%% 6.power 7.root 0. exit: ");
    printf("apnar choice likhun: ");

    scanf("%d", &choice);
    if(choice == 0) break;
switch(choice) {

    case 1: printf("+ duti shonkha likhun: ");
        scanf("%lf %lf", &a, &b);
            printf("result: + %.2f\n", a + b);
break;
    case 2: printf("- duti shonkha likhun: ");
        scanf("%lf %lf", &a, &b);
            printf("result: - %.2f\n", a - b);
break;
    case 3:printf("* duti shonkha likhun: ");
        scanf("%lf %lf", &a, &b);
            printf("result: * %.2f\n", a * b);
break;
    case 4: printf("/ duti shonkha likhun: ");
        scanf("%lf %lf", &a, &b);
if(b != 0) {
            printf("/ %.2f | ans: %d . %02d\n", a / b, (int)a/(int)b, (int)a% (int)b);
  } else {
            printf("error! 0 diye vhag hoy na!\n");
}
break;
    case 5: printf("%% mto shonkha o har likhun: ");
        scanf("%lf %lf", &a, &b);
   result = (a * b) / 100;
            printf("result: %.2f%%\n", result);
break;
    case 6: printf("^ base o power likhun: ");
       scanf("%lf %lf", &a, &b);
            printf("result: %.2f\n", pow(a, b));
break;
    case 7: printf("sqrt shonkha likhun: ");
       scanf("%lf", &a);
if(a >= 0)
            printf("result: %.2f\n", sqrt(a));
            printf("error: minus shonkhar root hoy na\n");
break;
   default: printf("vul button! \n");
}
}
    return 0;
}
