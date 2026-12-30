// FUN_0064af36 at 0064af36

int __thiscall FUN_0064af36(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 extraout_ST0;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 8) == local_8) {
    if (local_8 == 0) {
      local_8 = 0x400;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar1 = (undefined4 *)FUN_004eea60(local_8 << 2);
    if (puVar1 == (undefined4 *)0x0) {
      if (param_2 != (uint *)0x0) {
        FUN_006011fd(1);
      }
      return -1;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    puVar5 = puVar1;
    for (uVar2 = *(uint *)(param_1 + 8) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    puVar4 = puVar1 + *(int *)(param_1 + 8);
    for (uVar2 = local_8 - *(int *)(param_1 + 8) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(int *)(param_1 + 0x20) = local_8;
  }
  if (((param_2 != (uint *)0x0) &&
      ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + param_2[1] * 4) + 5) & 1) != 0)) &&
     (param_2[2] == 0xffffffff)) {
    *(byte *)param_2 = (byte)*param_2 | 0x80;
    if ((*(double *)(param_2 + 8) == 0.0) || (*(double *)(param_2 + 8) == 1.0)) {
      *param_2 = *param_2 | 1;
    }
    iVar3 = __ftol();
    if (ABS(*(double *)(param_2 + 8) - (double)iVar3) < 1e-06) {
      *param_2 = *param_2 | 2;
    }
    if (extraout_ST0 < (float10)*(double *)(param_2 + 8) !=
        (extraout_ST0 == (float10)*(double *)(param_2 + 8))) {
      *param_2 = *param_2 | 4;
    }
    if ((float10)*(double *)(param_2 + 8) <= extraout_ST0) {
      *param_2 = *param_2 | 8;
    }
    if (ABS(*(double *)(param_2 + 8)) < 1.0 != (ABS(*(double *)(param_2 + 8)) == 1.0)) {
      *param_2 = *param_2 | 0x10;
    }
  }
  *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8) * 4) = param_2;
  iVar3 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar3 + 1;
  return iVar3;
}

