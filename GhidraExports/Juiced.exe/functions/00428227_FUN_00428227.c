// FUN_00428227 at 00428227

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428227(void)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int unaff_EBP;
  int in_stack_0000005c;
  
  FUN_00554110();
  FUN_00429ce0();
  FUN_004f2a10();
  FUN_00488cc0();
  FUN_00429c90();
  fVar3 = *(float *)(in_stack_0000005c + 0x48) * 0.10471976;
  iVar1 = *(int *)(unaff_EBP + 0x168);
  *(float *)(iVar1 + 0x358) = fVar3;
  *(float *)(*(int *)(iVar1 + 0x304) + *(int *)(iVar1 + 0x334) * 4) = fVar3;
  *(float *)(*(int *)(unaff_EBP + 0x168) + 0x344) =
       *(float *)(in_stack_0000005c + 0x4c) * *(float *)(in_stack_0000005c + 0x4c);
  FUN_00488c00();
  FUN_004f7380();
  *(undefined1 *)(*(int *)(unaff_EBP + 0x430) + 0x170) = *(undefined1 *)(in_stack_0000005c + 0x50);
  if (*(int *)(in_stack_0000005c + 0x3c) == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 0.5;
  }
  *(float *)(*(int *)(unaff_EBP + 0x168) + 0x34c) = fVar3 * fVar3 * fVar3;
  iVar1 = *(int *)(unaff_EBP + 0x168);
  *(undefined4 *)(iVar1 + 0x338) = 0;
  *(undefined4 *)(iVar1 + 0x340) = 0;
  *(undefined4 *)(iVar1 + 0x33c) = 0;
  piVar2 = *(int **)(unaff_EBP + 0x4c0);
  if (**(int **)(SUB_0075dc74 + 0x6c) == 4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))();
      (**(code **)(**(int **)(unaff_EBP + 0x4c0) + 8))();
    }
  }
  else {
    iVar1 = *(int *)(in_stack_0000005c + 0x54);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))();
      if (iVar1 != 0) {
        (**(code **)(**(int **)(unaff_EBP + 0x4c0) + 4))();
        *(undefined4 *)(unaff_EBP + 0x508) = *(undefined4 *)(in_stack_0000005c + 0x58);
        return;
      }
      (**(code **)(**(int **)(unaff_EBP + 0x4c0) + 8))();
      *(undefined4 *)(unaff_EBP + 0x508) = *(undefined4 *)(in_stack_0000005c + 0x58);
      return;
    }
  }
  *(undefined4 *)(unaff_EBP + 0x508) = *(undefined4 *)(in_stack_0000005c + 0x58);
  return;
}

