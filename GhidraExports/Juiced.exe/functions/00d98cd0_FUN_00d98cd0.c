// FUN_00d98cd0 at 00d98cd0

undefined4 __thiscall FUN_00d98cd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (DAT_00f18cc0 == 0) {
    _memset((void *)(param_1 + 0x108),0,8);
    DAT_00f18cc0 = 1;
  }
  FUN_00d98bc0(param_2,local_14);
  FUN_00b88020(local_14,local_c,8,param_1 + 8,param_1 + 0x88,param_1 + 8,param_1 + 0x108,0);
  FUN_00d98c00(local_c,param_3);
  return 0;
}

