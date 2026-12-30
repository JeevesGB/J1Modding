// FUN_00641b20 at 00641b20

undefined4 FUN_00641b20(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  
  piVar5 = param_1;
  puVar2 = (undefined4 *)param_1[6];
  iVar6 = puVar2[1];
  pbVar7 = (byte *)*puVar2;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar2[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = puVar2[1];
    pbVar7 = (byte *)*puVar2;
  }
  bVar1 = *pbVar7;
  pbVar7 = pbVar7 + 1;
  iVar3 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    iVar6 = (*(code *)puVar2[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar2;
    iVar3 = puVar2[1];
  }
  param_1 = (int *)iVar3;
  iVar3 = piVar5[0x69];
  iVar6 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar7;
  iVar4 = *piVar5;
  *(undefined4 *)(iVar4 + 0x14) = 0x5b;
  *(int *)(iVar4 + 0x18) = iVar3;
  *(int *)(iVar4 + 0x1c) = iVar6;
  (**(code **)(iVar4 + 4))(piVar5,1);
  puVar2[1] = (int)param_1 + -1;
  *puVar2 = pbVar7 + 1;
  if (0 < iVar6) {
    (**(code **)(piVar5[6] + 0x10))(piVar5,iVar6);
  }
  return 1;
}

