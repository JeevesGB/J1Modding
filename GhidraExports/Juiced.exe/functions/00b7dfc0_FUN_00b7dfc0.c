// FUN_00b7dfc0 at 00b7dfc0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00b7dfc0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2830 [5124];
  undefined1 local_142c [5124];
  short local_28 [2];
  uint local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7e76;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xb7dfe2;
  local_1c = FUN_00b7da20();
  if (local_1c == -1) {
    local_14 = -1;
  }
  else {
    local_14 = 0;
    local_24 = 0x50000003;
    iVar1 = (*DAT_0104d6de)(local_1c,0x222020,local_28,0x10,local_28,0x10,local_18,0);
    if (iVar1 == 0) {
      (*DAT_0104d586)(local_1c);
      local_14 = -1;
    }
    else {
      if (local_28[0] == 0) {
        local_14 = 1;
      }
      if ((local_28[0] == 1) && ((ushort)local_24 < 2)) {
        local_14 = 1;
      }
      if (((local_28[0] == 1) && ((ushort)local_24 == 2)) && (local_20 == 0)) {
        local_14 = 1;
      }
      if (local_14 == 0) {
        FUN_00838610(local_2830,s_70010CEB2DD71D0A0C043D003C0D63FA_01034290,local_28[0],
                     local_24 & 0xffff,local_20);
        local_8 = 1;
        uVar2 = FUN_00838870();
        FUN_0084e640(uVar2);
        local_8 = 0xffffffff;
        FUN_00838a40();
      }
      else {
        FUN_00838610(local_142c,s_7001CE7A6822870BECD67B61D517C990_010341c8,local_28[0],
                     local_24 & 0xffff,local_20,1,2,1);
        local_8 = 0;
        uVar2 = FUN_00838870();
        FUN_0084e640(uVar2);
        local_8 = 0xffffffff;
        FUN_00838a40();
      }
      (*DAT_0104d586)(local_1c);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

