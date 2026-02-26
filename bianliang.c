#include<stdio.h>
int main(){
    int age = 25;//int占用4字节
    char grade = 'A';//char 占用1字节 实际上char只能输入单字节 没有string这种东西 本质上是char类型的数组 char【 】
    printf("----变量值-----\n");
    printf("年龄:%d\n",age);//int对应的占位符
    printf("等级:%c\n",grade);//char对应的占位符 %c
    //
    printf("内存物理地址: ");
    printf("age的地址:%p\n",&age);
    printf("grade的地址:%p\n",&grade); //%P是存放十六位进制数地址的占位符
    return 0;
}