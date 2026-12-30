// FUN_005b30c0 at 005b30c0

void FUN_005b30c0(undefined4 *param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_30 [6];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(unaff_EBX + 0x50) = *param_1;
  *(undefined4 *)(unaff_EBX + 0x54) = param_1[1];
  *(undefined4 *)(unaff_EBX + 0x58) = param_1[2];
  *(undefined4 *)(unaff_EBX + 0x5c) = param_1[3];
  iVar1 = *(int *)(unaff_EBX + 0x7c);
  *(undefined4 *)(iVar1 + 4) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x48) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x5c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  local_30[0] = *(undefined4 *)(unaff_EBX + 0x78);
  puVar3 = *(undefined4 **)(unaff_EBX + 0x7c);
  local_30[5] = local_30[0];
  local_8 = local_30[0];
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  puVar2 = local_30;
  for (iVar1 = 0xc; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  FUN_00534170();
  iVar1 = *(int *)(unaff_EBX + 0x7c);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(unaff_EBX + 0x40);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(unaff_EBX + 0x44);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(unaff_EBX + 0x48);
  FUN_00534170();
  if (*(int *)(unaff_EBX + 0x74) != 0) {
    FUN_005345a0(param_1[1]);
    FUN_00534650(*param_1);
    FUN_00534700(param_1[2]);
    return;
  }
  FUN_00534390(param_1[1]);
  FUN_00534440(*param_1);
  FUN_005344f0(param_1[2]);
  return;
}

