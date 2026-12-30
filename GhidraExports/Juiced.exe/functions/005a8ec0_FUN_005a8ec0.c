// FUN_005a8ec0 at 005a8ec0

void FUN_005a8ec0(int *param_1)

{
  short sVar1;
  short *in_EAX;
  int *piVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  
  piVar2 = (int *)(**(code **)(*param_1 + 8))();
  if (piVar2 <= param_1) {
    iVar3 = 0;
    sVar1 = *in_EAX;
    while (sVar1 != 0) {
      iVar3 = iVar3 + 1;
      sVar1 = in_EAX[iVar3];
    }
    thunk_FUN_0105fbc0();
    return;
  }
  FUN_00409510();
  FUN_004094b0();
  (**(code **)(*param_1 + 8))(&DAT_006f22bc);
  if ((uint)(iStack_34 - iStack_38 >> 1) < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_00409510();
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

