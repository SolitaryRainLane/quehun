#include"common.h"
#include<stdlib.h>
#include<stdio.h>
#include"man_add.h"


static unsigned int get_new_mid(void)
{
	member_info mi;
	unsigned int mid;

	FILE* fp = fopen(MEMBER_INFO_FILE, "rb");

	if(fp == NULL)
	{
		return MEMBER_ID_BASE;
	}

	fseek(fp, -(long)sizeof(mi), SEEK_END);
	
	if(fread(&mi, sizeof(mi), 1, fp) == 1)
	{
		mid = mi.mid + 1;
	}
	else
	{
		mid = MEMBER_ID_BASE;
	}

	fclose(fp);

	return mid;
}


void member_reg(void)
{
    member_info mi;
    mi.mid = get_new_mid();

    printf("请按照如下提示输入会员信息。\n\n");
	printf("卡号：");
	scanf("%s", mi.card_num);
	printf("姓名：");
	scanf("%s", mi.name);
	printf("性别（1-女,2-男）：");
	scanf("%d", (int*)&mi.s);
	printf("手机号：");
	scanf("%s", mi.phone);
    printf("请输入积分");
    scanf("%d",&mi.points);
	
    mi.reg_time = time(NULL);
    mi.in_out = 0;
    mi.status = 0;
    FILE* fp = fopen(MEMBER_INFO_FILE, "ab");
    if(fp == NULL)
	{
		perror("会员注册失败");
		return;
	}

    fwrite(&mi, sizeof(mi), 1, fp);

	fclose(fp);

	printf("\n注册会员成功！\n");
	
}
