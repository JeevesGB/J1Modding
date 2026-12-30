// FUN_006392fa at 006392fa

int FUN_006392fa(uint param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int local_10;
  int local_8;
  
  puVar2 = param_3;
  uVar1 = param_1;
  if ((param_2 != (int *)0x0) &&
     (uVar3 = (**(code **)(*param_2 + 0x10))(param_2), *param_3 + 1 <= uVar3)) {
    iVar4 = (**(code **)(*param_2 + 0xc))(param_2);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar4 + *param_3 * 4);
  }
  *param_3 = *param_3 + 1;
  if ((param_2 != (int *)0x0) &&
     (uVar3 = (**(code **)(*param_2 + 0x10))(param_2), *param_3 + 1 <= uVar3)) {
    iVar4 = (**(code **)(*param_2 + 0xc))(param_2);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + *param_3 * 4);
  }
  *param_3 = *param_3 + 1;
  if ((param_2 != (int *)0x0) &&
     (uVar3 = (**(code **)(*param_2 + 0x10))(param_2), *param_3 + 1 <= uVar3)) {
    iVar4 = (**(code **)(*param_2 + 0xc))(param_2);
    param_1 = *(uint *)(iVar4 + *param_3 * 4);
  }
  *param_3 = *param_3 + 1;
  if ((param_2 == (int *)0x0) || (uVar3 = (**(code **)(*param_2 + 0x10))(param_2), uVar3 < *param_3)
     ) {
    return -0x7fffbffb;
  }
  iVar4 = FUN_0062a7c5(*(undefined4 *)(uVar1 + 0x28));
  if (iVar4 < 0) {
    return iVar4;
  }
  local_10 = 0;
  param_3 = (uint *)0x0;
  if (*(int *)(uVar1 + 0x2c) != 0) {
    do {
      iVar4 = FUN_004eea60(0x50);
      if (iVar4 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_00633acf();
      }
      if (local_8 == 0) {
        return -0x7ff8fff2;
      }
      iVar4 = FUN_006391bf(local_8,param_2,puVar2);
      if (iVar4 < 0) goto LAB_00639466;
      if (local_10 == 0) {
        *(int *)(uVar1 + 0x30) = local_8;
      }
      else {
        *(int *)(local_10 + 0x3c) = local_8;
      }
      local_10 = local_8;
      param_3 = (uint *)((int)param_3 + 1);
    } while (param_3 < *(uint *)(uVar1 + 0x2c));
  }
  local_8 = 0;
  iVar4 = FUN_00633bb1(param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  param_3 = (uint *)0x0;
  if (param_1 == 0) {
    return iVar4;
  }
  do {
    iVar4 = FUN_00630221(*(undefined2 *)(uVar1 + 0x34),param_3,param_2,puVar2);
    if (iVar4 < 0) {
      return iVar4;
    }
    param_3 = (uint *)((int)param_3 + 1);
  } while (((uint)param_3 & 0xffff) < param_1);
LAB_00639466:
  param_2 = (int *)iVar4;
  if (local_8 == 0) {
    return (int)param_2;
  }
  FUN_00633b42(1);
  return (int)param_2;
}

