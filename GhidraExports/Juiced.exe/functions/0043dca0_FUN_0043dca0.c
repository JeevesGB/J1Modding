// FUN_0043dca0 at 0043dca0

undefined4 __thiscall FUN_0043dca0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  FUN_005a5d80(param_2);
  FUN_004363d0();
  FUN_0040d590();
  FUN_0048be70();
  FUN_0040d6d0();
  FUN_005a9a30(param_2,&DAT_006ef8e4,0);
  FUN_005a9910(&DAT_006ef8e4);
  FUN_005b4e60();
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = FUN_005a9910("SELCOLOUR");
  iVar1 = DAT_00727aec;
  if (iVar3 != 0) {
    bVar5 = DAT_00727aec == 1;
    *(int *)(param_1 + 0xc) = iVar3;
    iVar2 = DAT_0075dcdc;
    if (bVar5) {
      uVar4 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x1c);
      *(undefined4 *)(iVar3 + 0xd4) = 1;
      *(undefined4 *)(iVar3 + 0xdc) = uVar4;
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x1c);
    }
    else if (iVar1 == 2) {
      uVar4 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x20);
      *(undefined4 *)(iVar3 + 0xd4) = 1;
      *(undefined4 *)(iVar3 + 0xdc) = uVar4;
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x20);
    }
    else if (iVar1 == 3) {
      uVar4 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x20);
      *(undefined4 *)(iVar3 + 0xd4) = 1;
      *(undefined4 *)(iVar3 + 0xdc) = uVar4;
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x4c);
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x18);
      *(undefined4 *)(iVar3 + 0xd4) = 1;
      *(undefined4 *)(iVar3 + 0xdc) = uVar4;
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x18);
    }
    *(undefined4 *)(param_1 + 0x10) = uVar4;
  }
  uVar4 = FUN_005a9910("GRIDX");
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = FUN_005a9910("GRIDY");
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  iVar1 = DAT_00766d30;
  if (*(int *)(DAT_00766d30 + 0x34) == 0) {
    *(undefined4 *)(DAT_00766d30 + 0x58) = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x58) = 0;
    }
  }
  iVar1 = DAT_00766d38;
  if (DAT_00766d38 != 0) {
    if (*(int *)(DAT_00766d38 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        return 1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return 1;
}

