// FUN_00501ff0 at 00501ff0

void FUN_00501ff0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int local_c;
  byte *local_8;
  int local_4;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar5 + 4);
  bVar8 = true;
  if (iVar3 != 0) {
    local_8 = (byte *)*param_3;
    local_c = param_3[1] - (int)local_8;
    do {
      iVar5 = iVar3;
      local_4 = *(int *)(iVar5 + 0x14) - (int)*(byte **)(iVar5 + 0x10);
      piVar2 = &local_4;
      if (local_c <= local_4) {
        piVar2 = &local_c;
      }
      iVar3 = *piVar2;
      bVar8 = false;
      uVar4 = 0;
      bVar9 = true;
      pbVar6 = local_8;
      pbVar7 = *(byte **)(iVar5 + 0x10);
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        uVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
      if (uVar4 == 0) {
        if (local_c < local_4) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(local_4 < local_c);
        }
      }
      bVar8 = (int)uVar4 < 0;
      if (bVar8) {
        iVar3 = *(int *)(iVar5 + 8);
      }
      else {
        iVar3 = *(int *)(iVar5 + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar8) {
    iVar10 = iVar5;
    if (iVar5 == *(int *)(*(int *)(param_1 + 4) + 8)) goto LAB_005020bf;
    FUN_00518ba0();
  }
  iVar1 = FUN_00501ae0(*(undefined4 *)(iVar5 + 0x10));
  iVar10 = iVar3;
  if (-1 < iVar1) {
    *param_2 = iVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_005020bf:
  piVar2 = (int *)FUN_00501f50(&param_3,iVar10,0);
  *param_2 = *piVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}

