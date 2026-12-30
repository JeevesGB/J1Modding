// FUN_00440060 at 00440060

undefined4 __thiscall FUN_00440060(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_005a5d80(param_2);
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
  thunk_FUN_0105fa60();
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xb0);
  uVar3 = FUN_005a9910(&DAT_006efad8);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  FUN_005af510(0);
  return 1;
}

