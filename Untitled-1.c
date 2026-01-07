#include <stdio.h>
int main() {
    char item1[20], item2[20], item3[20];
    int qty1, qty2, qty3;
    float price1, price2, price3;
    float sub1, sub2, sub3, subtotal, gst, total;

    printf("*** RECEIPT GENERATOR ***\n");

    printf("\nEnter item 1 name: ");
    scanf("%s", item1);
    printf("Enter quantity of %s: ", item1);
    scanf("%d", &qty1);
    printf("Enter price of %s: ", item1);
    scanf("%f", &price1);

    printf("\nEnter item 2 name: ");
    scanf("%s", item2);
    printf("Enter quantity of %s: ", item2);
    scanf("%d", &qty2);
    printf("Enter price of %s: ", item2);
    scanf("%f", &price2);

    printf("\nEnter item 3 name: ");
    scanf("%s", item3);
    printf("Enter quantity of %s: ", item3);
    scanf("%d", &qty3);
    printf("Enter price of %s: ", item3);
    scanf("%f", &price3);

    sub1 = qty1 * price1;
    sub2 = qty2 * price2;
    sub3 = qty3 * price3;

    subtotal = sub1 + sub2 + sub3;
    gst = subtotal * 0.18;     // 18% GST
    total = subtotal + gst;

    printf("\n\n****** RECEIPT ******\n");
    printf("Item\tQty\tPrice\tAmount\n");
    printf("---------------------------------------\n");
    printf("%s\t%d\t%.2f\t%.2f\n", item1, qty1, price1, sub1);
    printf("%s\t%d\t%.2f\t%.2f\n", item2, qty2, price2, sub2);
    printf("%s\t%d\t%.2f\t%.2f\n", item3, qty3, price3, sub3);
    printf("---------------------------------------\n");
    printf("Subtotal:\t\t\t%.2f\n", subtotal);
    printf("GST (18%%):\t\t\t%.2f\n", gst);
    printf("Total Amount:\t\t\t%.2f\n", total);
    printf("**************\n");
    printf("        Thank you for shopping!\n");
    printf("**************\n");

    return 0;
}