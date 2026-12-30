// FUN_0064c93a at 0064c93a

undefined4 __thiscall FUN_0064c93a(int param_1,int param_2,int *param_3,double *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  double local_24;
  int local_1c;
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  int iStack_c;
  int local_8;
  
  local_1c = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if (param_2 == *param_3) {
LAB_0064c959:
    local_8 = param_2;
    local_24 = 1.0;
    goto LAB_0064cb8a;
  }
  local_8 = *(int *)(local_1c + 0x40);
  if (local_8 != -1) {
    local_24 = *(double *)(local_1c + 0x28);
    goto LAB_0064cb8a;
  }
  if ((*(int *)(local_1c + 8) != -1) ||
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_1c + 4) * 4) + 4) & 2) == 0))
  goto LAB_0064c959;
  puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(local_1c + 0x48) * 4);
  uVar2 = puVar1[3];
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar8 = (int *)puVar1[4];
    do {
      if (*piVar8 == param_2) break;
      uVar3 = uVar3 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar3 < uVar2);
  }
  if (uVar3 != uVar2) {
    uVar9 = *puVar1 & 0xfff00000;
    if (uVar9 == 0x10000000) {
      local_8 = -1;
      iVar4 = FUN_0064c93a(*(undefined4 *)(puVar1[2] + uVar3 * 4),&local_8,&local_24);
      if (-1 < iVar4) goto LAB_0064cb8a;
    }
    else if (uVar9 == 0x10100000) {
      local_8 = -1;
      iVar4 = FUN_0064c93a(*(undefined4 *)(puVar1[2] + uVar3 * 4),&local_8,&local_24);
      if (-1 < iVar4) {
        local_24 = -local_24;
        goto LAB_0064cb8a;
      }
    }
    else if (uVar9 == 0x20400000) {
      iVar4 = *(int *)(puVar1[2] + uVar3 * 4);
      iVar6 = *(int *)(puVar1[2] + (uVar2 + uVar3) * 4);
      local_8 = -1;
      if (iVar4 != iVar6) {
        iVar5 = FUN_0064c93a(iVar4,&local_8,&local_10);
        if ((iVar5 < 0) || (iVar5 = FUN_0064c93a(iVar6,&local_8,&local_18), iVar5 < 0)) {
          local_8 = -1;
          iVar6 = FUN_0064c93a(iVar6,&local_8,&local_18);
          if ((iVar6 < 0) || (iVar4 = FUN_0064c93a(iVar4,&local_8,&local_10), iVar4 < 0))
          goto LAB_0064cb81;
        }
        local_24 = (double)CONCAT44(iStack_14,local_18) + (double)CONCAT44(iStack_c,local_10);
        goto LAB_0064cb8a;
      }
      iVar4 = FUN_0064c93a(iVar4,&local_8,&local_24);
      if (-1 < iVar4) {
        local_24 = local_24 + local_24;
        goto LAB_0064cb8a;
      }
    }
    else if (uVar9 == 0x20500000) {
      iStack_c = *(int *)(puVar1[2] + uVar3 * 4);
      iStack_14 = *(int *)(puVar1[2] + (uVar2 + uVar3) * 4);
      if (iStack_c != iStack_14) {
        iVar6 = iStack_14 * 4;
        iVar4 = *(int *)(iVar6 + *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x100)
             != 0) && (*(int *)(iVar4 + 8) == -1)) {
          local_8 = -1;
          iVar4 = FUN_0064c93a(iStack_c,&local_8,&local_24);
          if (iVar4 < 0) goto LAB_0064cb32;
          iVar4 = *(int *)(iVar6 + *(int *)(param_1 + 0x14));
LAB_0064cb76:
          local_24 = local_24 * *(double *)(iVar4 + 0x20);
          goto LAB_0064cb8a;
        }
LAB_0064cb32:
        iVar4 = *(int *)(iStack_c * 4 + *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x100)
             != 0) && (*(int *)(iVar4 + 8) == -1)) {
          local_8 = -1;
          iVar4 = iStack_14;
          iStack_14 = iStack_c * 4;
          iVar4 = FUN_0064c93a(iVar4,&local_8,&local_24);
          if (-1 < iVar4) {
            iVar4 = *(int *)(iStack_14 + *(int *)(param_1 + 0x14));
            goto LAB_0064cb76;
          }
        }
      }
    }
  }
LAB_0064cb81:
  local_24 = 1.0;
  local_8 = param_2;
LAB_0064cb8a:
  if ((*param_3 == -1) || (local_8 == *param_3)) {
    *(int *)(local_1c + 0x40) = local_8;
    *param_3 = local_8;
    *(double *)(local_1c + 0x28) = local_24;
    *param_4 = local_24;
    uVar7 = 0;
  }
  else {
    uVar7 = 0x80004005;
  }
  return uVar7;
}

