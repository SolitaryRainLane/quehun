#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "man_delete.h"
#include "common.h"

void member_del(void)
{
	char num[50];
	member_info mi;

	printf("请输入要注销的会员的卡号/会员ID/手机号：");
	scanf("%s", num);
	getchar();

	FILE* fp = fopen(MEMBER_INFO_FILE, "r+");

	while(fread(&mi, sizeof(mi), 1, fp) == 1)
	{
		if(strcmp(num, mi.card_num) == 0 || strcmp(num, mi.phone) == 0 || atol(num) == mi.mid)
		{
			break;
		}
	}

	if(feof(fp))
	{
		printf("\n不存在此会员，注销失败！\n");
	}
	else
	{
		char select;

		printf("\n要注销的会员信息如下：\n");
		print_member_info(&mi);
		
		printf("\n是否确定要注销此会员(Y/N):");
		
		select = getchar();

		if(select == 'Y' || select == 'y')
		{
			mi.status = 1;
			
			fseek(fp, -sizeof(mi), SEEK_CUR);

			fwrite(&mi, sizeof(mi), 1, fp);

			printf("\n会员已注销！\n");
		}
	}

	fclose(fp);
}

