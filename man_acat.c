#include <stdio.h>
#include "man_acat.h"
#include "common.h"

void member_acat()
{
	FILE *fp = fopen(MEMBER_INFO_FILE,"rb");
	member_info mi;

	if(fp == NULL)
	{	
		printf("文件打开失败！\n");
	}
	while(fread(&mi,sizeof(mi),1,fp)==1)
	{	
		struct tm* dt;
		dt = localtime(&mi.reg_time);
		
		printf("卡号：%s\n", mi.card_num);
		printf("会员ID：%u\n", mi.mid);
		printf("姓名：%s\n", mi.name);
		printf("性别：%s\n", mi.s == female ? "女" : "男");
		printf("手机号：%s\n", mi.phone);
		printf("是否在场：%s\n",mi.in_out == 1 ? "是": "否");
		printf("是否注销：%s\n",mi.status == 0 ? "是": "否");
		printf("注册时间：%d年%d月%d日 %02d:%02d\n", dt->tm_year + 1900,
			dt->tm_mon + 1, dt->tm_mday, dt->tm_hour, dt->tm_min);
	}			
	
	

	fclose(fp);
	press_any_key();
}



