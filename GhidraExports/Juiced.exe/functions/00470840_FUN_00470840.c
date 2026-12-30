// FUN_00470840 at 00470840

undefined4 __fastcall FUN_00470840(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_005a9910(&DAT_006eec5c);
  iVar3 = 6;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar2 + 0x13c);
  }
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x54) =
       *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x84);
  piVar4 = (int *)(param_1 + 0xc);
  do {
    if (*piVar4 != 0) {
      FUN_0045a1f0(*piVar4);
      FUN_0059ade0();
    }
    piVar1 = (int *)piVar4[0x1f2];
    *piVar4 = 0;
    if (piVar1 != (int *)0x0) {
      FUN_00489890();
      if (*piVar1 != 0) {
        FUN_0059ade0();
      }
      FUN_0059ade0();
    }
    piVar4[0x1f2] = 0;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 1;
}

