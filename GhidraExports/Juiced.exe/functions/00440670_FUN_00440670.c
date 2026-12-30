// FUN_00440670 at 00440670

undefined4 __thiscall FUN_00440670(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_005a5d80(param_2);
  iVar2 = *(int *)(DAT_00766d30 + 0x34);
  if (iVar2 == 0) {
    *(undefined4 *)(DAT_00766d30 + 0x58) = 1;
  }
  else if (*(int *)(iVar2 + 8) == 0) {
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  if (DAT_00766d38 != 0) {
    iVar2 = *(int *)(DAT_00766d38 + 0x34);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 1;
    }
    else if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
  }
  thunk_FUN_0105fa60();
  iVar2 = FUN_005a9910("heightslider");
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xc) = iVar2;
  }
  uVar1 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x58);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = uVar1;
  return 1;
}

