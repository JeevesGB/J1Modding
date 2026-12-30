// thunk_FUN_0105d890 at 004b5230

void __fastcall thunk_FUN_0105d890(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x27d4)) {
    piVar2 = (int *)(param_1 + 0x14);
    while (*piVar2 != unaff_ESI) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x10;
      if (*(int *)(param_1 + 0x27d4) <= iVar1) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x27dc) = *(undefined4 *)(param_1 + 0x14 + iVar1 * 0x40);
    *(int *)(param_1 + 4) = param_1 + 0x14 + iVar1 * 0x40;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

