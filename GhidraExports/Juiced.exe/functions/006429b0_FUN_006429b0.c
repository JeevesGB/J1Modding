// FUN_006429b0 at 006429b0

void FUN_006429b0(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined4 *in_EAX;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *unaff_EBX;
  uint uVar9;
  undefined4 *puVar10;
  
  if (*unaff_EBX == 0) {
    iVar6 = FUN_006749f0(param_1);
    *unaff_EBX = iVar6;
  }
  puVar10 = (undefined4 *)*unaff_EBX;
  *puVar10 = *in_EAX;
  puVar10[1] = in_EAX[1];
  puVar10[2] = in_EAX[2];
  uVar4 = *(undefined1 *)(in_EAX + 4);
  puVar10[3] = in_EAX[3];
  *(undefined1 *)(puVar10 + 4) = uVar4;
  uVar9 = 0;
  pbVar7 = (byte *)((int)in_EAX + 3);
  iVar6 = 4;
  do {
    pbVar1 = pbVar7 + -1;
    pbVar2 = pbVar7 + -2;
    pbVar3 = pbVar7 + 1;
    bVar5 = *pbVar7;
    pbVar7 = pbVar7 + 4;
    iVar6 = iVar6 + -1;
    uVar9 = bVar5 + uVar9 + (uint)*pbVar2 + (uint)*pbVar1 + (uint)*pbVar3;
  } while (iVar6 != 0);
  if (((int)uVar9 < 1) || (0x100 < (int)uVar9)) {
    puVar10 = (undefined4 *)*param_1;
    puVar10[5] = 8;
    (*(code *)*puVar10)(param_1);
  }
  iVar6 = *unaff_EBX;
  puVar10 = (undefined4 *)(iVar6 + 0x11);
  for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar10 = *param_2;
    param_2 = param_2 + 1;
    puVar10 = puVar10 + 1;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined1 *)puVar10 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  *(undefined4 *)(iVar6 + 0x114) = 0;
  return;
}

