// FUN_00ccb610 at 00ccb610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ccb610(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  _DAT_00f18af0 = param_1;
  FUN_00c57cd2(*param_1);
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    uVar1 = FUN_00c57cdc();
    *(undefined4 *)(param_2 + local_8 * 4) = uVar1;
  }
  return;
}

