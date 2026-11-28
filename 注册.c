#include <stdio.h>
#include <windows.h>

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
    system("cls");
    printf("请创建密码(最多20字符)\n");
    scanf("%s", yonghuming);
    printf("即将完成...");
    for (int i = 1; i <= 10; i++) {
        printf("█");
        Sleep(100);
    }
    system("cls");
    printf("密码：%s\n用户名：%s", yonghuming,name);
    Sleep(1000);
    return 0;
}