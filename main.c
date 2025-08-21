#include <stdio.h>
#include <string.h>
#include "man_add.h"
#include "man_select.h"
#include "man_delete.h"
#include "common.h"
#include "man_acat.h"
int main()
{
	
	
	
	while(1)
	{	char s[11];
	
		printf("\n会员请刷卡!\n");
    		scanf("%10s", s);
    		//while(getchar()=='\n');
    		getchar();
		if(isadmin(s) == 1)
		{	
			int op;
			
			printf("==================\n");
			printf("登陆成功！\n");
			printf("1.创建新会员\n");
			printf("2.删除会员\n");
			printf("3.会员信息查看\n");
			printf("4返回\n");
			printf("==================\n");
			scanf("%d",&op);
			
			switch(op)
			{
				case 1:member_reg();
					break;
				case 2:member_del();
					break;
				case 3:	
					getchar();
					member_acat();
					break;
				case 4:break;
				
			}
			//press_any_key();
			system("clear");
		}
		else
		{	
			
			printf("开始查找");
			member_show(s);
		}
	
		
	
	}
	
	  
	
	//printf("欢迎使用自助麻将机会员系统！\n");
	//member_reg();
	
	
	//while(1)
	//{
	// member_show();
	//}
	
	
	//member_del();
	
}    
