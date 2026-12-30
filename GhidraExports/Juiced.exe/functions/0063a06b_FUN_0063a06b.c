// FUN_0063a06b at 0063a06b

int FUN_0063a06b(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_c;
  int local_8;
  
  puVar5 = param_3;
  piVar2 = param_2;
  iVar9 = param_1;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((param_2 != (int *)0x0) &&
     (uVar7 = (**(code **)(*param_2 + 0x10))(param_2), *puVar5 + 1 <= uVar7)) {
    iVar8 = (**(code **)(*piVar2 + 0xc))(piVar2);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar8 + *puVar5 * 4);
  }
  *puVar5 = *puVar5 + 1;
  if ((piVar2 != (int *)0x0) &&
     (uVar7 = (**(code **)(*piVar2 + 0x10))(piVar2), *puVar5 + 1 <= uVar7)) {
    iVar8 = (**(code **)(*piVar2 + 0xc))(piVar2);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar8 + *puVar5 * 4);
  }
  *puVar5 = *puVar5 + 1;
  if ((piVar2 != (int *)0x0) &&
     (uVar7 = (**(code **)(*piVar2 + 0x10))(piVar2), *puVar5 + 1 <= uVar7)) {
    iVar8 = (**(code **)(*piVar2 + 0xc))(piVar2);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar8 + *puVar5 * 4);
  }
  *puVar5 = *puVar5 + 1;
  if ((piVar2 != (int *)0x0) &&
     (uVar7 = (**(code **)(*piVar2 + 0x10))(piVar2), *puVar5 + 1 <= uVar7)) {
    iVar8 = (**(code **)(*piVar2 + 0xc))(piVar2);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar8 + *puVar5 * 4);
  }
  *puVar5 = *puVar5 + 1;
  if ((piVar2 == (int *)0x0) || (uVar7 = (**(code **)(*piVar2 + 0x10))(piVar2), uVar7 < *puVar5)) {
    return -0x7fffbffb;
  }
  piVar1 = (int *)(param_1 + 0x38);
  param_1 = 0;
  param_3 = (uint *)iVar9;
  param_2 = (int *)0x0;
  if (*piVar1 != 0) {
    do {
      iVar8 = FUN_004eea60(0x50);
      if (iVar8 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_00633acf();
      }
      if (local_8 == 0) {
        return -0x7ff8fff2;
      }
      param_1 = FUN_006391bf(local_8,piVar2,puVar5);
      iVar8 = local_8;
      if (param_1 < 0) goto LAB_0063a240;
      local_8 = 0;
      param_2 = (int *)((int)param_2 + 1);
      *(int *)((int)param_3 + 0x3c) = iVar8;
      param_3 = (uint *)iVar8;
    } while (param_2 < *(uint *)(iVar9 + 0x38));
  }
  iVar6 = local_c;
  *(int *)(local_c + 0xa8) = *(int *)(local_c + 0xa8) + 1;
  iVar8 = *(int *)(local_c + 0x20);
  iVar3 = *(int *)(iVar9 + 0x2c);
  if ((uint)(*(int *)(local_c + 0x1c) + iVar8) < (uint)(iVar8 + 0x14 + iVar3)) {
    return param_1;
  }
  uVar7 = *(uint *)(iVar8 + 4 + iVar3);
  uVar4 = *(uint *)(iVar8 + 0x10 + iVar3);
  if (1 < uVar7) {
    if (uVar7 < 4) {
      uVar7 = 1;
      if (1 < uVar4) {
        uVar7 = uVar4;
      }
      *(int *)(local_c + 0x124) = *(int *)(local_c + 0x124) + uVar7 * 0x40;
      return param_1;
    }
    if (uVar7 != 5) {
      return param_1;
    }
    local_c = *(int *)(iVar9 + 0x30);
    param_3 = (uint *)(iVar3 + iVar8);
    param_2 = (int *)(iVar8 + local_c);
    local_8 = iVar3;
    iVar9 = FUN_0063408b(&param_3,&param_2,0);
    if (iVar9 < 0) {
      return iVar9;
    }
    iVar8 = FUN_0062aa7f(*(undefined4 *)(iVar6 + 0x20),&local_8,&local_c);
    piVar2 = (int *)(iVar6 + 300);
    *piVar2 = *piVar2 + iVar8;
    return iVar9;
  }
  uVar7 = 1;
  if (1 < uVar4) {
    uVar7 = uVar4;
  }
  *(int *)(local_c + 0x128) = *(int *)(local_c + 0x128) + uVar7 * 0x10;
LAB_0063a240:
  if (local_8 == 0) {
    return param_1;
  }
  FUN_00633b42(1);
  return param_1;
}

