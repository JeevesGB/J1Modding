// FUN_004403f0 at 004403f0

undefined4 __thiscall FUN_004403f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_005a5d80(param_2);
  iVar2 = DAT_00766d30;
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
      *(undefined4 *)(iVar2 + 0x58) = 0;
    }
  }
  iVar2 = DAT_00766d38;
  if (DAT_00766d38 != 0) {
    if (*(int *)(DAT_00766d38 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar2 + 0x58) = 0;
      }
    }
  }
  thunk_FUN_0105fa60();
  iVar3 = FUN_005a9910("TINTSLIDER");
  iVar2 = DAT_0075dcdc;
  *(int *)(param_1 + 0xc) = iVar3;
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x44);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc0) = uVar1;
    return 1;
  }
  return 1;
}

