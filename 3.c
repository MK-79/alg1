#include<stdio.h>
int main(){
    int apple,orenge,strawberry;
    int total;
    printf("リンゴの購入数");scanf("%d",&apple);
    printf("オレンジの購入数");scanf("%d",&orenge);
    printf("イチゴの購入数");scanf("%d",&strawberry);
    total=(apple*100)+(orenge*88)+(strawberry*398);
    printf("合計金額は%dです。\n",total);
    return 0;
}