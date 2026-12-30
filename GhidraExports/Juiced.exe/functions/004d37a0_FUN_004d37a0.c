// FUN_004d37a0 at 004d37a0

undefined4 __fastcall FUN_004d37a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  iVar2 = 6;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x54) =
       *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x84);
  piVar3 = (int *)(param_1 + 0x478);
  do {
    if (*piVar3 != 0) {
      FUN_0045a1f0(*piVar3);
      FUN_0059ade0();
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != (int *)0x0) {
    FUN_00489890();
    if (*piVar3 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}

