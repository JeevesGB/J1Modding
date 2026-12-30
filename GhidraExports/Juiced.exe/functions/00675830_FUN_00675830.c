// FUN_00675830 at 00675830

void FUN_00675830(int *param_1,undefined1 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar2 = (int *)param_1[6];
  puVar3 = (undefined1 *)*piVar2;
  *puVar3 = param_2;
  *piVar2 = (int)(puVar3 + 1);
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar5 = (*(code *)piVar2[3])(param_1);
    if (iVar5 == 0) {
      puVar4 = (undefined4 *)*param_1;
      puVar4[5] = 0x18;
      (*(code *)*puVar4)(param_1);
    }
  }
  return;
}

