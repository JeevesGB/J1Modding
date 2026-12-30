// FUN_005497e5 at 005497e5

void FUN_005497e5(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *in_stack_00008cb0;
  int *in_stack_00008cb4;
  undefined4 in_stack_00008cb8;
  undefined4 in_stack_00008cbc;
  undefined4 in_stack_00008cc0;
  
  thunk_FUN_0041c387();
  param_1 = 0;
  if (*in_stack_00008cb0 != 0) {
    do {
      param_2 = 0;
      FUN_00549660(&param_2,in_stack_00008cb8,in_stack_00008cbc,in_stack_00008cc0);
      uVar3 = 2;
      if (2 < param_2) {
        piVar2 = (int *)&stack0x00000054;
        do {
          if (0x3e5 < *in_stack_00008cb4) {
            return;
          }
          piVar4 = (int *)&stack0x0000000c;
          piVar5 = in_stack_00008cb4 + *in_stack_00008cb4 * 9 + 1;
          for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar5 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar5 = piVar5 + 1;
          }
          *in_stack_00008cb4 = *in_stack_00008cb4 + 1;
          piVar4 = piVar2 + -9;
          piVar5 = in_stack_00008cb4 + *in_stack_00008cb4 * 9 + 1;
          for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar5 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar5 = piVar5 + 1;
          }
          *in_stack_00008cb4 = *in_stack_00008cb4 + 1;
          piVar4 = piVar2;
          piVar5 = in_stack_00008cb4 + *in_stack_00008cb4 * 9 + 1;
          for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar5 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar5 = piVar5 + 1;
          }
          *in_stack_00008cb4 = *in_stack_00008cb4 + 1;
          uVar3 = uVar3 + 1;
          piVar2 = piVar2 + 9;
        } while (uVar3 < param_2);
      }
      param_1 = param_1 + 3;
    } while (param_1 < *in_stack_00008cb0);
  }
  return;
}

