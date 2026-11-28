
#include <stdio.h>
#include <string.h>
#include <windows.h>

int main(void) {
    printf("xx");
    Sleep(10);
    printf("ju");
    Sleep(10);
    printf("&");
    Sleep(1000);
    system("cls");
    for (int c = 1; c <= 100; c++) {
        printf("█");
        Sleep(100);
    }
    system("cls");
    printf("\n");
    char a[10];
    printf("你好，请输入密码。\n");
    for (int i = 1; i <= 5; i++) {
        scanf("%s", a);
        if (strcmp(a, "xxju&") == 0) {
            printf("密码正确。\n");
            system("cls");
            for (int b = 1; b <= 20; b++) {
                printf("███");
                Sleep(100);
            }
            system("cls");
            printf("\n");
            break;
        }else {
            printf("密码不正确，重试。\n");
        }
    }
    printf("头像\n^_^\n\
\n用户名“小鲸鱼”\n密码：xxju&\n简介：a'm xiao jingyu\n");
    char b[10];
    scanf("%s", b);
    if (strcmp(b, "xxju&") == 0) {
        for (int c = 1; c <= 100; c++) {
            printf("█");
            Sleep(100);
        }
        for (int c = 1; c <= 100; c++) {
            printf("dfjkerrrbgepwrhfoiasjflkasnhjkfkfdvzksdnfklasjhfueirhfa;ckZNc,knz看vjhiurwheajfalnfqurq9475238（*——）&（*……*&*&&&&&&&（*……&&*ajfakjhgalrgfalsh#￥@￥#￥！#@￥￥@￥#@（*&……*&（*&*（……（*&……——*&）*+）（））——*#……#￥@");
        }
    }else {
        return 0;
    }

    return 0;
}