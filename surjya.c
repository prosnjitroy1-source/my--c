
#include <stdio.h>

int main() {
    int choice;
    float a, b;
    while (1) {

    printf("\n1.jog\n2.Biog\n3.Gun\n4.bhag\n5.Percentage\n6.Vagshesh\n7.Exit\nki kote chan?: ");
    scanf("%d", &choice);
    if (choice == 7) {
        break;
    }
    printf("Duti shonkha likhun: ");
    scanf("%f %f", &a, &b);
         if (choice == 1) {
    printf("Result: %.2f\n", a + b);
         } else if (choice == 2) {
    printf("Result: %.2f\n", a - b);
         } else if(choice == 3) {
    printf("Result: %.2f\n", a * b);
         } else if(choice == 4) {
    printf("Result: %.2f\n", a / b);
         } else if(choice == 5) {
    printf("Result: %.2f\n", (a * b) / 100);
         } else if(choice == 6) {
    printf("Vagshesh: %d\n",(int)a % (int)b);
         } else{
    printf("Vul choice!\n");
 }
}
    return 0;
}
