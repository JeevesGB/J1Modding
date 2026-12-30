// FUN_005b1220 at 005b1220

void FUN_005b1220(void)

{
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x48) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(unaff_EDI + 0x48) = 0;
  }
  if (*(int *)(unaff_EDI + 0x4c) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(unaff_EDI + 0x4c) = 0;
  }
  if (*(undefined2 **)(unaff_EDI + 4) != *(undefined2 **)(unaff_EDI + 8)) {
    **(undefined2 **)(unaff_EDI + 4) = 0;
    *(undefined4 *)(unaff_EDI + 8) = *(undefined4 *)(unaff_EDI + 4);
  }
  if (*(int *)(unaff_EDI + 0x14) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(unaff_EDI + 4) != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

