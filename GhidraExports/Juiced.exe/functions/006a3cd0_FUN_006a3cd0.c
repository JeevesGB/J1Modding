// FUN_006a3cd0 at 006a3cd0

undefined4 FUN_006a3cd0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int aiStack_118 [64];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = *(int *)(param_1 + 0x148);
  local_10 = *(undefined4 *)(param_1 + 0x150);
  uVar2 = **(undefined4 **)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x174);
  *(undefined4 *)(iVar3 + 0x14) = (*(undefined4 **)(param_1 + 0x18))[1];
  iVar6 = *(int *)(param_1 + 200);
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  if ((iVar6 != 0) && (*(int *)(iVar3 + 0x44) == 0)) {
    FUN_006a37c0(*(undefined4 *)(iVar3 + 0x48));
  }
  iVar6 = *param_2;
  iVar8 = *(int *)(param_1 + 0x144);
  local_18 = iVar6;
  local_14 = 0;
  if (iVar8 <= local_c) {
    do {
      iVar5 = (int)*(short *)(iVar6 + (&DAT_006e2b60)[iVar8] * 2);
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar5 = iVar5 >> ((byte)local_10 & 0x1f);
      aiStack_118[iVar8] = iVar5;
      if (iVar5 == 1) {
        local_14 = iVar8;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= local_c);
  }
  pcVar9 = (char *)(*(int *)(iVar3 + 0x40) + *(int *)(iVar3 + 0x3c));
  local_8 = *(int *)(param_1 + 0x144);
  iVar6 = 0;
  param_2 = (int *)0x0;
  if (local_8 <= local_c) {
    do {
      local_10 = aiStack_118[local_8];
      if (aiStack_118[local_8] == 0) {
        iVar6 = iVar6 + 1;
      }
      else {
        while ((0xf < iVar6 && (local_8 <= local_14))) {
          FUN_006a3710();
          if (*(int *)(iVar3 + 0xc) == 0) {
            iVar8 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
            FUN_006a3600(*(undefined4 *)(iVar8 + 0x3c0),(int)*(char *)(iVar8 + 0x4f0));
          }
          else {
            piVar1 = (int *)(*(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4) + 0x3c0);
            *piVar1 = *piVar1 + 1;
          }
          iVar6 = iVar6 + -0x10;
          if (*(int *)(iVar3 + 0xc) == 0) {
            for (; param_2 != (int *)0x0; param_2 = (int *)((int)param_2 + -1)) {
              FUN_006a3600((int)*pcVar9,1);
              pcVar9 = pcVar9 + 1;
            }
          }
          pcVar9 = *(char **)(iVar3 + 0x40);
          param_2 = (int *)0x0;
        }
        if (local_10 < 2) {
          FUN_006a3710();
          iVar6 = iVar6 * 0x10 + 1;
          if (*(int *)(iVar3 + 0xc) == 0) {
            iVar8 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
            FUN_006a3600(*(undefined4 *)(iVar8 + iVar6 * 4),(int)*(char *)(iVar8 + 0x400 + iVar6));
          }
          else {
            iVar8 = *(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4);
            *(int *)(iVar8 + iVar6 * 4) = *(int *)(iVar8 + iVar6 * 4) + 1;
          }
          FUN_006a3600(-1 < *(short *)(local_18 + (&DAT_006e2b60)[local_8] * 2),1);
          if (*(int *)(iVar3 + 0xc) == 0) {
            for (; param_2 != (int *)0x0; param_2 = (int *)((int)param_2 + -1)) {
              FUN_006a3600((int)*pcVar9,1);
              pcVar9 = pcVar9 + 1;
            }
          }
          pcVar9 = *(char **)(iVar3 + 0x40);
          iVar6 = 0;
          param_2 = (int *)0x0;
        }
        else {
          pcVar9[(int)param_2] = (byte)local_10 & 1;
          param_2 = (int *)((int)param_2 + 1);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 <= local_c);
    if ((0 < iVar6) || (param_2 != (int *)0x0)) {
      iVar6 = *(int *)(iVar3 + 0x38) + 1;
      uVar7 = *(int *)(iVar3 + 0x3c) + (int)param_2;
      *(int *)(iVar3 + 0x38) = iVar6;
      *(uint *)(iVar3 + 0x3c) = uVar7;
      if ((iVar6 == 0x7fff) || (0x3a9 < uVar7)) {
        FUN_006a3710();
      }
    }
  }
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 200);
  *puVar4 = *(undefined4 *)(iVar3 + 0x10);
  puVar4[1] = *(undefined4 *)(iVar3 + 0x14);
  if (iVar6 != 0) {
    if (*(int *)(iVar3 + 0x44) == 0) {
      *(int *)(iVar3 + 0x44) = iVar6;
      *(uint *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + 1U & 7;
    }
    *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + -1;
  }
  return 1;
}

