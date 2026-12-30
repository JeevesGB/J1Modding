// FUN_0059a000 at 0059a000

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0059a000(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar1 = (undefined4 *)(DAT_0079d29c + 4 + param_2 * 0x18);
  local_14._0_4_ = *puVar1;
  local_14.sa_data._2_4_ = puVar1[1];
  local_14.sa_data._6_4_ = puVar1[2];
  local_14.sa_data._10_4_ = puVar1[3];
  iVar2 = sendto(*(SOCKET *)(param_1 + 0x100),param_3,param_4,0,&local_14,0x10);
  if (iVar2 == -1) {
    if (*(float *)(param_1 + 0xf8) < 0.0) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    return 0;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0xbf800000;
  return 1;
}

