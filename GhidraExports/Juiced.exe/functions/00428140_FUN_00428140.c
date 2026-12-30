// FUN_00428140 at 00428140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428140(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x30) == 0x3f800000) {
    FUN_00429d60();
    FUN_00407980(0x3f333333);
    FUN_00420465();
    return;
  }
  FUN_00429ce0();
  FUN_004f2a10(1);
  FUN_00488cc0(param_2 + 0x28);
  FUN_00429c90(*(undefined4 *)(param_2 + 0x44));
  fVar3 = *(float *)(param_2 + 0x48) * 0.10471976;
  iVar1 = *(int *)(param_1 + 0x168);
  *(float *)(iVar1 + 0x358) = fVar3;
  *(float *)(*(int *)(iVar1 + 0x304) + *(int *)(iVar1 + 0x334) * 4) = fVar3;
  *(float *)(*(int *)(param_1 + 0x168) + 0x344) =
       *(float *)(param_2 + 0x4c) * *(float *)(param_2 + 0x4c);
  FUN_00488c00(*(undefined4 *)(param_2 + 0x38));
  FUN_004f7380();
  *(undefined1 *)(*(int *)(param_1 + 0x430) + 0x170) = *(undefined1 *)(param_2 + 0x50);
  if (*(int *)(param_2 + 0x3c) == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 0.5;
  }
  *(float *)(*(int *)(param_1 + 0x168) + 0x34c) = fVar3 * fVar3 * fVar3;
  iVar1 = *(int *)(param_1 + 0x168);
  *(undefined4 *)(iVar1 + 0x338) = 0;
  *(undefined4 *)(iVar1 + 0x340) = 0;
  *(undefined4 *)(iVar1 + 0x33c) = 0;
  piVar2 = *(int **)(param_1 + 0x4c0);
  if (**(int **)(SUB_0075dc74 + 0x6c) == 4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))(_DAT_00716964);
      (**(code **)(**(int **)(param_1 + 0x4c0) + 8))();
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x54);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))(_DAT_00716964);
      if (iVar1 != 0) {
        (**(code **)(**(int **)(param_1 + 0x4c0) + 4))();
        *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_2 + 0x58);
        return;
      }
      (**(code **)(**(int **)(param_1 + 0x4c0) + 8))();
      *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_2 + 0x58);
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_2 + 0x58);
  return;
}

