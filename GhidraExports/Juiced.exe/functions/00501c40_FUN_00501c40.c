// FUN_00501c40 at 00501c40

int __fastcall FUN_00501c40(undefined4 *param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int local_10;
  int local_8;
  int local_4;
  
  local_10 = *(int *)(in_EAX + 4);
  if (*(int *)(local_10 + 4) != 0) {
    local_8 = param_1[1] - (int)*param_1;
    iVar4 = *(int *)(local_10 + 4);
    do {
      local_4 = *(int *)(iVar4 + 0x14) - (int)*(byte **)(iVar4 + 0x10);
      piVar1 = &local_8;
      if (local_4 <= local_8) {
        piVar1 = &local_4;
      }
      iVar2 = *piVar1;
      bVar7 = false;
      uVar3 = 0;
      bVar8 = true;
      pbVar5 = *(byte **)(iVar4 + 0x10);
      pbVar6 = (byte *)*param_1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      if (!bVar8) {
        uVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (uVar3 == 0) {
        if (local_8 <= local_4) {
          uVar3 = (uint)(local_8 < local_4);
          goto LAB_00501ca4;
        }
LAB_00501caf:
        iVar2 = *(int *)(iVar4 + 0xc);
      }
      else {
LAB_00501ca4:
        if ((int)uVar3 < 0) goto LAB_00501caf;
        iVar2 = *(int *)(iVar4 + 8);
        local_10 = iVar4;
      }
      iVar4 = iVar2;
    } while (iVar2 != 0);
  }
  return local_10;
}

