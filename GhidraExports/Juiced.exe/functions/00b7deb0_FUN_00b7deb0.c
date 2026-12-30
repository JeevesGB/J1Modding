// FUN_00b7deb0 at 00b7deb0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b7deb0(void)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_141c [5124];
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7e4b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xb7ded2;
  if (DAT_00f798cc == 0) {
    local_14 = FUN_00b7dfa0();
  }
  else {
    uVar1 = FUN_00b7da70(&local_14);
    local_18 = FUN_00c4eaf0(uVar1);
    if (local_18 != 0) {
      uVar1 = FUN_00838610(local_141c,s_7001CB36E225DA646784860577934AEA_01034150,local_18,local_14)
      ;
      local_8 = 0;
      uVar1 = FUN_00838870(uVar1);
      FUN_0084e660(uVar1);
      local_8 = 0xffffffff;
      FUN_00838a40();
      uVar1 = 0;
      goto LAB_00b7df88;
    }
  }
  if (local_14 == 1) {
    uVar1 = 1;
  }
  else if (local_14 == 2) {
    uVar1 = 2;
  }
  else if (local_14 == 3) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
LAB_00b7df88:
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

