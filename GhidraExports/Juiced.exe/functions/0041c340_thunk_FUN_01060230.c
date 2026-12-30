// thunk_FUN_01060230 at 0041c340

/* WARNING: Removing unreachable block (ram,0x01060287) */
/* WARNING: Removing unreachable block (ram,0x0106028c) */

void thunk_FUN_01060230(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != *(int *)(param_1 + 0xc)) {
    do {
      if (*(int **)(iVar3 + 0x10) != (int *)0x0) {
        if (**(int **)(iVar3 + 0x10) != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
        *(undefined4 *)(iVar3 + 0x10) = 0;
      }
      iVar3 = iVar3 + 0x18;
    } while (iVar3 != *(int *)(param_1 + 0xc));
  }
  piVar2 = *(int **)(param_1 + 0xc);
  piVar1 = *(int **)(param_1 + 8);
  for (piVar4 = piVar1; piVar4 != piVar2; piVar4 = piVar4 + 6) {
    if (*piVar4 != 0) {
      FUN_0059ade0();
    }
  }
  *(int **)(param_1 + 0xc) = piVar1;
  return;
}

