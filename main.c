#include <stdio.h>
#include <windows.h>
#include <string.h>

int main(void) {
    //name创建用于保存用户的名字yonghuming用于存放密码
    for (int i = 1; i <= 40; i++) {
        printf("█");
        Sleep(100);
    }
    system("cls");
    char name[20];
    char yonghuming[20];
    printf("请创建名称(最多20字符)\n");
    scanf("%s",name);
    for (int i = 1; i <= 10; i++) {
        printf("█");
        Sleep(100);
    }
    printf("请创建密码(最多20字符)\n");
    scanf("%s", yonghuming);
    printf("即将完成...");
    for (int i = 1; i <= 10; i++) {
        printf("█");
        Sleep(100);
    }
    system("cls");
    Sleep(1000);
        for (int c = 1; c <= 100; c++) {
            printf("█");
            Sleep(100);
        }
        system("cls");
        printf("\n");
        char *p[10];
        *p = yonghuming;
        printf("你好，请输入密码。\n");
        for (int i = 1; i <= 5; i++) {
            scanf("%s", *p);
            if (strcmp(*p, yonghuming) == 0) {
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
        printf("头像\n\
     ^_^\n\
\n用户名%s\n密码：%s\n简介：a'm xiao jingyu\n", name ,*p);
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