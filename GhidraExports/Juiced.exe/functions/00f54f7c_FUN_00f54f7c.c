// FUN_00f54f7c at 00f54f7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f54f7c(char param_1)

{
  int iVar1;
  char local_14 [16];
  
  _sprintf(local_14,(char *)0x41df64,(int)param_1);
  iVar1 = (*FUN_0041d06a)(local_14,0xc0000000,3,0,3,0,0,0);
  if (iVar1 == -1) {
    iVar1 = (*FUN_0041d06a)(local_14,0x80000000,3,0,3,0,0);
  }
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}

