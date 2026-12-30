// FUN_0064fe96 at 0064fe96

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0064fe96(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  __vsnprintf(local_108,0x100,param_4,&stack0x00000014);
  iVar2 = 0;
  local_9 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 3) {
      iVar2 = param_2 + 0x10;
    }
    else if (iVar1 == 6) {
      iVar2 = *(int *)(param_2 + 0x14) + 0x10;
    }
    else if (iVar1 == 0xd) {
      iVar2 = param_2 + 0x30;
    }
  }
  FUN_005fb3c6(*(undefined4 *)(param_1 + 0xc4),iVar2,param_3,&DAT_006f0970,local_108);
  *(undefined4 *)(param_1 + 0xd4) = 1;
  return 0;
}

