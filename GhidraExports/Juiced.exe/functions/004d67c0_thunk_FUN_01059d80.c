// thunk_FUN_01059d80 at 004d67c0

undefined4 __fastcall thunk_FUN_01059d80(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  iVar1 = 0;
  if (0 < DAT_00727ccc) {
    piVar2 = (int *)(param_1 + 0xc);
    do {
      if (*piVar2 == unaff_ESI) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < DAT_00727ccc);
  }
  return 0;
}

