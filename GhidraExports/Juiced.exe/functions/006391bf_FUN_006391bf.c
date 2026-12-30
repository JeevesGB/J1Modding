// FUN_006391bf at 006391bf

int __thiscall FUN_006391bf(int param_1,int param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  puVar2 = param_4;
  iVar5 = param_2;
  *(undefined4 *)(param_2 + 0x28) = 4;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  local_c = param_1;
  local_8 = param_1;
  if ((param_3 != (int *)0x0) &&
     (uVar3 = (**(code **)(*param_3 + 0x10))(param_3), *puVar2 + 1 <= uVar3)) {
    iVar4 = (**(code **)(*param_3 + 0xc))(param_3);
    *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar4 + *puVar2 * 4);
  }
  *puVar2 = *puVar2 + 1;
  if ((param_3 != (int *)0x0) &&
     (uVar3 = (**(code **)(*param_3 + 0x10))(param_3), *puVar2 + 1 <= uVar3)) {
    iVar4 = (**(code **)(*param_3 + 0xc))(param_3);
    *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar4 + *puVar2 * 4);
  }
  *puVar2 = *puVar2 + 1;
  if ((param_3 == (int *)0x0) || (uVar3 = (**(code **)(*param_3 + 0x10))(param_3), uVar3 < *puVar2))
  {
    return -0x7fffbffb;
  }
  param_3 = (int *)0x0;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  param_2 = *(int *)(param_1 + 0x20);
  local_c = *(int *)(iVar5 + 0x2c);
  if ((uint)(*(int *)(param_1 + 0x1c) + param_2) < (uint)(param_2 + 0x14 + local_c)) {
    return 0;
  }
  uVar3 = *(uint *)(param_2 + 4 + local_c);
  uVar1 = *(uint *)(param_2 + 0x10 + local_c);
  if (1 < uVar3) {
    if (uVar3 < 4) {
      uVar3 = 1;
      if (1 < uVar1) {
        uVar3 = uVar1;
      }
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + uVar3 * 0x40;
      return 0;
    }
    if (uVar3 != 5) {
      return 0;
    }
    local_8 = *(int *)(iVar5 + 0x30);
    param_4 = (uint *)(local_c + param_2);
    param_2 = param_2 + local_8;
    param_3 = (int *)FUN_0063408b(&param_4,&param_2,0);
    if ((int)param_3 < 0) {
      return (int)param_3;
    }
    iVar5 = FUN_0062aa7f(*(undefined4 *)(param_1 + 0x20),&local_c,&local_8);
    *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + iVar5;
    return (int)param_3;
  }
  uVar3 = 1;
  if (1 < uVar1) {
    uVar3 = uVar1;
  }
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + uVar3 * 0x10;
  return 0;
}

