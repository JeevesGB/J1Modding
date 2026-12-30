// FUN_0046d280 at 0046d280

undefined4 __fastcall FUN_0046d280(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar4 + 0x13c);
  }
  piVar5 = (int *)(param_1 + 0xc);
  iVar4 = 2;
  do {
    iVar1 = *piVar5;
    if (*(int *)(iVar1 + 0x3c) != 0) {
      puVar2 = *(undefined4 **)(iVar1 + 0x3c);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + -1;
        uVar3 = puVar2[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar2)(0);
          }
          else {
            (**(code **)*puVar2)(1);
          }
        }
      }
      *(undefined4 *)(iVar1 + 0x3c) = 0;
    }
    FUN_0045ab90();
    if (*piVar5 != 0) {
      FUN_0045a1f0(*piVar5);
      FUN_0059ade0();
    }
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x34))(0);
  return 1;
}

