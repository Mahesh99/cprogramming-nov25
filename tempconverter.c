#include<stdio.h>
void main() {
    //f=1.8*c+32
    float c,f;
    printf("Enter temp in celcius:");
    scanf("%f",&c);
    f=1.8*c+32;
    printf("Temp in fahreheit is %.2f:\n",f);
}