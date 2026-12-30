// FUN_004e7a20 at 004e7a20

undefined1 * FUN_004e7a20(undefined1 *param_1)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBX;
  undefined1 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  uint unaff_retaddr;
  
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(unaff_EBX + 4);
  psVar3 = (short *)(unaff_EBX + 0x14);
  puVar7 = param_1 + 8;
  sVar1 = *(short *)(unaff_EBX + 0x14);
  while (sVar1 != 0) {
    *puVar7 = (char)*psVar3;
    psVar3 = psVar3 + 1;
    puVar7 = puVar7 + 1;
    sVar1 = *psVar3;
  }
  bVar9 = DAT_0075df64 != 0;
  *puVar7 = 0;
  puVar4 = (undefined4 *)(unaff_EBX + 0xbc);
  puVar8 = (undefined4 *)(param_1 + 0x24);
  for (iVar5 = 0xd; piVar2 = DAT_0075e020, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  if (((bVar9) && (DAT_0075e020 != (int *)0x0)) && (*(int *)(unaff_EBX + 0xc) != -1)) {
    *(undefined4 *)(param_1 + 0x58) = 1;
    (**(code **)(*piVar2 + 0x20))();
    piVar2 = DAT_0075e020;
    (**(code **)(*DAT_0075e020 + 0x20))();
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x24))(*(undefined4 *)(unaff_EBX + 0xc));
    puVar8 = (undefined4 *)(param_1 + 0x5c);
    for (uVar6 = unaff_retaddr >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar6 = unaff_retaddr & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    return param_1;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return param_1;
}

