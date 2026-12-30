// FUN_006850d5 at 006850d5

undefined4
FUN_006850d5(undefined4 param_1,int param_2,short param_3,int param_4,undefined4 param_5,int param_6
            )

{
  int iVar1;
  undefined1 local_24 [16];
  undefined4 local_14;
  int local_10;
  
  if (param_2 == -1) {
    if (((*(int *)(param_6 + 0x100) != 0) &&
        (iVar1 = *(int *)(*(int *)(param_6 + 0x100) + 0x3c), iVar1 != 0)) &&
       (*(int *)(iVar1 + 4) == 0xd)) {
      param_1 = *(undefined4 *)(iVar1 + 0x40);
      param_2 = *(int *)(iVar1 + 0x44);
      if (param_2 != -1) goto LAB_00685112;
    }
    param_2 = 0;
  }
LAB_00685112:
  local_14 = param_1;
  if ((param_3 == 2) || (param_3 == 6)) {
    local_10 = param_2;
    FUN_005fb3c6(*(undefined4 *)(param_6 + 0xc4),local_24,param_4 + 5000,&DAT_006f0970,param_5);
    *(undefined4 *)(param_6 + 0xd4) = 1;
  }
  return 0;
}

