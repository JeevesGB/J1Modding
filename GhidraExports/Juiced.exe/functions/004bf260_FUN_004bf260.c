// FUN_004bf260 at 004bf260

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004bf260(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  int local_84;
  
  iVar1 = **(int **)(SUB_0075dc74 + 0x6c);
  if (((iVar1 != 4) && ((*(int **)(SUB_0075dc74 + 0x6c))[0x1a] == 0)) && (iVar1 != 3)) {
    if (*(float *)(param_1 + 100) < 0.0) {
      FUN_004bf7f0(param_2,unaff_EBX);
      return;
    }
    FUN_004094b0();
    piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
    FUN_00516210();
    if (0 < *piVar2) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0106a170();
    }
    FUN_005166b0(param_2);
    if (local_84 != 0) {
      FUN_0059ade0();
    }
  }
  return;
}

