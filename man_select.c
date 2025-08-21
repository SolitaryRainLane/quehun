#include<stdio.h>
#include<time.h>
#include"common.h"
#include<string.h>
#include<stdlib.h>
#include"man_select.h"



int member_show(char* card_num)
{
    member_info mi;
    //char card_num[11]  ;
    
    system("clear");// 清屏

   
 
    

    FILE* fp = fopen(MEMBER_INFO_FILE, "rb");

    if(fp == NULL)
    {
        printf("\n卡片未注册,请联系工作人员处理!\n");
        return 0;
    }

    int found = 0;
    while(fread(&mi, sizeof(mi), 1, fp) == 1)
    {
        if(strcmp(mi.card_num, card_num) == 0)
        {
            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("\n卡片未注册,请联系工作人员处理！\n");
    }
    else
    {
        if(mi.status == 1)
        {
            printf("\n此卡已注销,请联系工作人员处理！\n");
        }
        else
        {
            printf("\n尊贵的会员,您的个人信息如下：\n\n");
            print_member_info(&mi);
        }
    }

    fclose(fp);
   
    // 建议恢复此功能，提升用户体验
     press_any_key();
     system("clear");
      return 1;
}
    
