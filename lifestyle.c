#include <stdio.h>
int main() {
int choice;
   float weight, height, bmi, price, disc,final_price;
int d1, m1, y1, d2, m2, y2, rd, rm, ry;
       while(1) {
     printf("\n--- lifestyle menu---\n");
     printf("1. bmi 2.discount 3.age 0. exit\n");
     printf("apnr choice likhun: ");
       scanf("%d", &choice);
if (choice == 0) break;
switch(choice) {
  case 1: printf("ojon (kg): ");
       scanf("%f", &weight);
          printf("ucchota (meter): ");
       scanf("%f", &height);
           bmi = weight / (height * height);
          printf("bmi holo: %.2f\n", bmi);
if(bmi < 18.5) {
          printf("obostha: kom ojon\n");
} else if(bmi <= 24.9) {
          printf("obostha: shothik\n");
} else {
          printf("obostha: beshi ojon\n");
}
break;
  case 2: printf("asol dam: ");
       scanf("%f", &price);
          printf("discount (%%): ");
       scanf("%f", &disc);
     final_price = price - (price * disc / 100);
          printf("chaar er por dam: %.2f\n", final_price);
break;
   case 3: printf("jonmo (din mash bochor): ");
       scanf("%d %d %d", &d1, &m1, &y1);
           printf("ajker (din mash bochor): ");
       scanf("%d %d %d", &d2, &m2, &y2);
if (d2 < d1) { d2 += d2 + 30; m2 = m2 - 1;}
if (m2 < m1) { m2 += m2 + 12; y2 =y2 - 1;}
           printf("boyosh: %d bochor, %d mash, %d din\n", y2-y1, m2-m1, d2-d1);
break;
      default:printf("vul button!\n");
}
}
return 0;
}
 
