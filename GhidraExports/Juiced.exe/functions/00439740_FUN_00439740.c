// FUN_00439740 at 00439740

undefined4 __fastcall FUN_00439740(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  iVar1 = *(int *)(DAT_00766d30 + 0x34);
  if (iVar1 == 0) {
    *(undefined4 *)(DAT_00766d30 + 0x58) = 1;
  }
  else if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = 1;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  if (DAT_00766d38 != 0) {
    iVar1 = *(int *)(DAT_00766d38 + 0x34);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 1;
    }
    else if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
  }
  if (DAT_00714c30 == -1) {
    if (DAT_00766d54 == 0) {
      FUN_0048b4c0(DAT_0075dcdc,0);
      FUN_0045faf0();
      FUN_0048c0a0();
      iVar1 = DAT_0075dcdc;
      FUN_0048b0a0(DAT_0075dcdc);
      FUN_0048b2f0(iVar1);
      return 1;
    }
  }
  else if (DAT_00766d54 == 0) {
    return 1;
  }
  *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x40) = 0;
  return 1;
}

