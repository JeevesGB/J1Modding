// FUN_00641650 at 00641650

undefined4 FUN_00641650(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  
  puVar3 = (undefined4 *)param_1[6];
  iVar6 = puVar3[1];
  puVar8 = (undefined1 *)*puVar3;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar8 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar1 = *puVar8;
  iVar6 = iVar6 + -1;
  puVar8 = puVar8 + 1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar8 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar9 = puVar8 + 1;
  if (CONCAT11(uVar1,*puVar8) != 4) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0xb;
    (*(code *)*puVar4)(param_1);
  }
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    pbVar9 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  bVar2 = *pbVar9;
  iVar6 = iVar6 + -1;
  pbVar9 = pbVar9 + 1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    pbVar9 = (byte *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar7 = (uint)bVar2 * 0x100 + (uint)*pbVar9;
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + 0x14) = 0x52;
  *(int *)(iVar5 + 0x18) = iVar7;
  (**(code **)(iVar5 + 4))(param_1,1);
  *puVar3 = pbVar9 + 1;
  puVar3[1] = iVar6 + -1;
  param_1[0x46] = iVar7;
  return 1;
}

