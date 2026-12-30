// FUN_0056c130 at 0056c130

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056c130(SOCKET param_1,undefined4 param_2,u_short param_3,char *param_4,int param_5)

{
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_14.sa_family = 2;
  local_14.sa_data._0_2_ = htons(param_3);
  local_14.sa_data._2_4_ = param_2;
  sendto(param_1,param_4,param_5,0,&local_14,0x10);
  return;
}

