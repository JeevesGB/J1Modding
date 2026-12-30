// FUN_005156c0 at 005156c0

undefined4 __fastcall FUN_005156c0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  
  uVar1 = in_EAX[1];
  if (uVar1 != param_2[1]) {
    return CONCAT31((int3)(uVar1 >> 8),uVar1 < (uint)param_2[1]);
  }
  iVar3 = uVar1 * 8;
  bVar6 = false;
  iVar2 = 0;
  bVar7 = true;
  pbVar4 = (byte *)*in_EAX;
  pbVar5 = (byte *)*param_2;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pbVar4 < *pbVar5;
    bVar7 = *pbVar4 == *pbVar5;
    pbVar4 = pbVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (bVar7);
  if (!bVar7) {
    iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}

