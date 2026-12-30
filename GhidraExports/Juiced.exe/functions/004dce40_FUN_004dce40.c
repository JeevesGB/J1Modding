// FUN_004dce40 at 004dce40

void FUN_004dce40(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_34 [4];
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  FUN_0059c000("RespectTxt%d",1);
  if ((local_24[0] != '\0') &&
     (piVar2 = *(int **)(param_1 + 0x5c), piVar2 != *(int **)(param_1 + 0x60))) {
    do {
      iVar1 = FUN_005cbe06(*piVar2 + 0x38,local_24);
      if (iVar1 == 0) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x60));
  }
  iVar1 = FUN_004bc050();
  if (&DAT_0075fc00 + iVar1 * 4 == local_34) {
    FUN_00409e26();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

