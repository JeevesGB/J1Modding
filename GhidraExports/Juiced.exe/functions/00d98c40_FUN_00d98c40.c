// FUN_00d98c40 at 00d98c40

undefined4 __thiscall FUN_00d98c40(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (DAT_00f18cbc == 0) {
    _memset((void *)(param_1 + 0x108),0,8);
    DAT_00f18cbc = 1;
  }
  FUN_00d98bc0(param_2,local_c);
  FUN_00b88020(local_c,local_14,8,param_1 + 8,param_1 + 0x88,param_1 + 8,param_1 + 0x108,1);
  FUN_00d98c00(local_14,param_3);
  return 0;
}

