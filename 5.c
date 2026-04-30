#include <stdio.h>
int main(){
    double num1,num2,total;
    printf("底辺を入力してください "); scanf("%lf",&num1);
    printf("高さを入力してください "); scanf("%lf",&num2);
    total=(num1*num2)/2;
    printf("三角形の面積は%lfです。\n",total);
    return 0;
}