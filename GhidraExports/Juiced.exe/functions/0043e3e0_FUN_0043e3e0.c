// FUN_0043e3e0 at 0043e3e0

undefined4 __thiscall FUN_0043e3e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  FUN_005a5d80(param_2);
  FUN_004363d0();
  FUN_0040d590();
  FUN_0048be70();
  FUN_0040d6d0();
  FUN_005a9910(&DAT_006ef8e4);
  FUN_005b4e60();
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = FUN_005a9910("FOCUSSLIDER");
  if (iVar2 != 0) {
    bVar4 = DAT_00727aec == 1;
    *(int *)(param_1 + 0xc) = iVar2;
    if (bVar4) {
      *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x24);
    }
    else {
      *(float *)(iVar2 + 0xc0) = *(float *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x28) * 5.0;
    }
  }
  iVar2 = DAT_00766d30;
  if (*(int *)(DAT_00766d30 + 0x34) == 0) {
    *(undefined4 *)(DAT_00766d30 + 0x58) = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0;
    }
  }
  iVar2 = DAT_00766d38;
  if (DAT_00766d38 != 0) {
    if (*(int *)(DAT_00766d38 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
    }
    else {
      iVar1 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar2 + 0x58) = 0;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar3 = FUN_005a9910("GRIDX");
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  return 1;
}

