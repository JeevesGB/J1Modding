// FUN_00d9a900 at 00d9a900

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00d9a900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1430 [5124];
  undefined **local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def29b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_20 = DAT_00f18cdc;
  if (DAT_00f18cd4 == 0) {
    local_24 = 0;
  }
  else {
    local_14 = DAT_00f18cd8 >> 3;
    if (DAT_00f18cdc < (int)(local_14 - 1)) {
      *(undefined4 *)(DAT_00f18cd4 + DAT_00f18cdc * 8) = param_2;
      local_2c = &PTR_LAB_0102aef8;
      local_24 = FUN_00d9a840(&PTR_LAB_0102aef8,param_3);
      if (local_24 == 0) {
        local_24 = 0;
      }
      else {
        DAT_00f18cdc = DAT_00f18cdc + 1;
        uVar1 = FUN_00838610(local_1430,s_idx__d_01044e70,local_20);
        local_8 = 0;
        uVar1 = FUN_00838870(uVar1);
        (*DAT_0104d5ba)(uVar1);
        local_8 = 0xffffffff;
        FUN_00838a40();
        local_1c = local_20;
        local_18 = param_1;
        local_28 = 0;
        local_28 = FUN_00d9a7b0(local_24,local_2c[1],&local_1c,2);
        if (local_28 != 2) {
          FUN_00d9a7a0(2);
          local_24 = 0;
        }
      }
    }
    else {
      *(undefined4 *)(DAT_00f18cd4 + -4 + local_14 * 8) = 0xfffffffd;
      *(undefined4 *)(DAT_00f18cd4 + -8 + local_14 * 8) = 0xfffffffd;
      local_24 = 0;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_24;
}

