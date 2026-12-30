// thunk_FUN_01059060 at 004ebc00

undefined4 thunk_FUN_01059060(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (DAT_0075df6c != 0) {
    if (*(int *)(DAT_0075df6c + 0xc) != 0) {
      iVar2 = (*(int *)(PTR_DAT_01056ca4 + -0x26d63f) - DAT_007691b0) / 0x208;
      if (iVar2 != 0) {
        piVar1 = (int *)(DAT_007691b0 + 0xec);
        do {
          if (((piVar1[-0x3b] != 0) && (piVar1[-4] != 0)) && (*piVar1 == 0)) {
            uVar3 = 1;
          }
          piVar1 = piVar1 + 0x82;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      return uVar3;
    }
  }
  return 0;
}

