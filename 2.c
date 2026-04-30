#include<stdio.h>
int main() {
    double num1,num2,num3;
    int avarage;
    printf("3つの実数を入力してください");
    scanf("%lf %lf %lf",&num1,&num2,&num3);
    avarage=(int)((num1+num2+num3)/3);
    printf("平均値は%dです。\n",avarage);
    return 0;
}