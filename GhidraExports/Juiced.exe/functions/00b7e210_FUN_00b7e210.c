// FUN_00b7e210 at 00b7e210

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b7e210(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2824 [5124];
  undefined1 local_1420 [5124];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7e96;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xb7e232;
  iVar1 = FUN_00b7dac0();
  if (iVar1 == 0) {
    iVar1 = FUN_00b7dad0();
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_00b7e396;
    }
    iVar1 = FUN_00b7e920(param_1);
    if (iVar1 != 0) {
      uVar2 = 0;
      goto LAB_00b7e396;
    }
  }
  else {
    if (DAT_00f798cc != 0) {
      uVar2 = FUN_00b7da70(param_1,0,&local_18);
      local_1c = FUN_00c4e9b0(uVar2);
      if (local_1c == 0) {
        if (local_18 == 0) {
          uVar2 = 1;
        }
        else {
          FUN_00838610(local_1420,s_7001CB36E225DA6467847024674C7820_01034318,0,local_18,local_14);
          local_8 = 0;
          uVar2 = FUN_00838870();
          FUN_0084e660(uVar2);
          local_8 = 0xffffffff;
          FUN_00838a40();
          uVar2 = 0;
        }
      }
      else {
        uVar2 = FUN_00838610(local_2824,s_7001CB36E225DA6467847024674C7820_010343d0,local_1c,
                             local_18,local_14);
        local_8 = 1;
        uVar2 = FUN_00838870(uVar2);
        FUN_0084e660(uVar2);
        local_8 = 0xffffffff;
        FUN_00838a40();
        uVar2 = 0;
      }
      goto LAB_00b7e396;
    }
    uVar2 = FUN_00b7da70(param_1,0,&local_18);
    uVar2 = FUN_00b7da70(uVar2);
    iVar1 = FUN_00b7ea70(uVar2);
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_00b7e396;
    }
  }
  uVar2 = 1;
LAB_00b7e396:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

