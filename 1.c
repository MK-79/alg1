#include <stdio.h>
int main() {
    double num1,num2,num3,avarage;
    printf("3つの実数を入力してください");
    scanf("%lf %lf %lf",&num1,&num2,&num3);
    avarage=(num1+num2+num3)/3;
    printf("平均値は%lfです。\n",avarage);
    return 0;
}