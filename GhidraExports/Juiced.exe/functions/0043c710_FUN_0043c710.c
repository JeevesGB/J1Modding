// FUN_0043c710 at 0043c710

undefined4 __fastcall FUN_0043c710(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_005a9910(&DAT_006ee37c);
  *(int *)(param_1 + 0x14) = iVar2;
  if ((((*(int *)(iVar2 + 0x184) != 0) && (iVar1 = *(int *)(iVar2 + 0x13c), -1 < iVar1)) &&
      (iVar1 < *(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2)) &&
     (*(int *)(*(int *)(iVar2 + 0x11c) + iVar1 * 4) != 0)) {
    FUN_005b4de0();
  }
  iVar2 = DAT_0075dcdc;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x1c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x20);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x28);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x44);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x48);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x4c);
  *(int *)(param_1 + 0x44) = (int)*(char *)(*(int *)(iVar2 + 0x8c) + 0xc);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x38);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x3c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x40);
  *(int *)(param_1 + 0x54) = (int)*(char *)(*(int *)(iVar2 + 0x8c) + 0x12);
  *(int *)(param_1 + 0x58) = (int)*(char *)(*(int *)(iVar2 + 0x8c) + 0xd);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(iVar2 + 0x8c) + 0x2c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 1;
}

