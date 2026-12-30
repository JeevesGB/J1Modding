// FUN_00481cf0 at 00481cf0

undefined4 __thiscall FUN_00481cf0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  FUN_005a5d80(param_2);
  uVar1 = FUN_005a9910("BRIGHT");
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_005a9910("DETAIL");
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = FUN_005a9910("SHADOWS");
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_005a9910("REFLECTION");
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_005a9910("MOBLUR");
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = FUN_005a9910(&DAT_006f2860);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_005a9910(&DAT_006f285c);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xfc) = 1;
    uVar1 = DAT_0079d620;
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(iVar3 + 0xf0) = DAT_0079d620;
    *(undefined4 *)(iVar3 + 0xec) = uVar1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xfc) = 1;
    uVar1 = DAT_0079d630;
    iVar3 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar3 + 0xf0) = DAT_0079d630;
    *(undefined4 *)(iVar3 + 0xec) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x2c) = DAT_0079d630;
  *(undefined4 *)(param_1 + 0x30) = DAT_0079d620;
  *(undefined4 *)(param_1 + 0x34) = DAT_0079d61c;
  uVar2 = 0;
  if (DAT_0079d634 == 0) {
    uVar2 = (uint)(DAT_0079d618 == 2);
  }
  *(uint *)(param_1 + 0x38) = uVar2;
  if ((DAT_0079d634 != 0) || (uVar1 = DAT_0079d624, DAT_0079d63c == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  if ((DAT_0079d634 != 0) || (uVar1 = DAT_0079d628, DAT_0079d63c == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  if ((DAT_0079d634 != 0) || (uVar1 = DAT_0079d62c, DAT_0079d63c == 0)) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  iVar3 = FUN_005a9910("RESET_BUT");
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}

