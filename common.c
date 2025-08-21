#include"common.h"
#include<stdio.h>
#include<string.h>

void print_member_info(const member_info* mi)
{
	printf("卡号：%s\n", mi->card_num);
	printf("会员ID：%u\n", mi->mid);
	printf("姓名：%s\n", mi->name);
	printf("性别：%s\n", mi->s == female ? "女" : "男");
	printf("手机号：%s\n", mi->phone);

    struct tm* dt;
    dt = localtime(&mi->reg_time);

	printf("注册时间：%d年%d月%d日 %02d:%02d\n", 
        dt->tm_year + 1900, dt->tm_mon + 1, 
        dt->tm_mday, dt->tm_hour, dt->tm_min);
}




void press_any_key(void)
{
        printf("\n请按任意键返回...\n");
        // 关闭终端行缓冲和回显功能
        system("stty -icanon -echo");
        getchar();
        // 恢复终端行缓冲和回显功能
        system("stty icanon echo");
}


int isadmin(char* acc )
{
	if(strcmp("admin", acc) == 0)
    	{	
    	printf("请输入密码：\n");
    	char pwd[11];
    	
    	scanf("%10s",pwd);
    	getchar();
    	if(strcmp("123456",pwd)==0)
    		return 1;
    	else
    		return 0;
    	
    	} 
    	return 0;	
}

