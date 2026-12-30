// FUN_006a2e50 at 006a2e50

void FUN_006a2e50(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar1 = param_1[0x5d];
  uVar2 = *(undefined4 *)param_1[6];
  uVar3 = ((undefined4 *)param_1[6])[1];
  uVar11 = *(undefined4 *)(iVar1 + 0xc);
  uVar10 = *(undefined4 *)(iVar1 + 0x10);
  uVar4 = *(undefined4 *)(iVar1 + 0x14);
  uVar5 = *(undefined4 *)(iVar1 + 0x18);
  uVar6 = *(undefined4 *)(iVar1 + 0x1c);
  uVar7 = *(undefined4 *)(iVar1 + 0x20);
  iVar9 = FUN_006a29a0(0x7f,7);
  if (iVar9 == 0) {
    puVar8 = (undefined4 *)*param_1;
    puVar8[5] = 0x18;
    (*(code *)*puVar8)(param_1);
  }
  else {
    uVar11 = 0;
    uVar10 = 0;
  }
  puVar8 = (undefined4 *)param_1[6];
  *puVar8 = uVar2;
  puVar8[1] = uVar3;
  *(undefined4 *)(iVar1 + 0xc) = uVar11;
  *(undefined4 *)(iVar1 + 0x10) = uVar10;
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  *(undefined4 *)(iVar1 + 0x18) = uVar5;
  *(undefined4 *)(iVar1 + 0x1c) = uVar6;
  *(undefined4 *)(iVar1 + 0x20) = uVar7;
  return;
}

