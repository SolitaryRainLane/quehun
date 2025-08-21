#ifndef COMMON_h
#define COMMON_h

#include<stdlib.h>
#include<time.h>
#define MEMBER_INFO_FILE "data/member_info.dat"
#define MEMBER_ID_BASE   100001

typedef enum
{
	female = 1,
	male,
	unknown
}sex;

typedef struct {
    unsigned int mid;   //会员id
	char card_num[11];  //卡号
	char name[31];    	//名字	
	char phone[12];    //手机号
	sex s;				//性别
	int  points;       	//积分
	time_t reg_time;	//注册时间
	int in_out;		//进场信息
	int status;         //状态 注销0  正常1

}member_info;

void print_member_info(const member_info* mi);

void press_any_key(void);

int isadmin(char* acc );
 
#endif
