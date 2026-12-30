// FUN_004a67b0 at 004a67b0

void __fastcall FUN_004a67b0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 1) = 1;
  FUN_004bc2d0();
  if (**(int **)(DAT_00727c20 + 4) != 0) {
    FUN_004b5c00();
    FUN_004b5c00();
    return;
  }
  iVar1 = 8;
  do {
    FUN_004bbcc0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_004b5d20();
  return;
}

