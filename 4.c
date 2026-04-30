#include <stdio.h>
int main(){
    int a,b,c,total;
    printf("クラスの人数(a)");scanf("%d",&a);
    printf("野球のチーム数(b)");scanf("%d",&b);
    printf("バレーボールチーム数(c)");scanf("%d",&c);
    total=a-(b*9+c*6);
    printf("参加できない人数は%d人です。/n",total);
}