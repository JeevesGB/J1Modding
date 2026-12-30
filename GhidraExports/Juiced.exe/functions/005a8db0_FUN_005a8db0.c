// FUN_005a8db0 at 005a8db0

void FUN_005a8db0(undefined4 param_1,short *param_2)

{
  short sVar1;
  short *in_EAX;
  uint uVar2;
  short *psVar3;
  int *unaff_EDI;
  uint unaff_retaddr;
  int iStack_24;
  
  uVar2 = (**(code **)(*unaff_EDI + 8))();
  if (uVar2 <= unaff_retaddr) {
    sVar1 = *in_EAX;
    psVar3 = param_2;
    if (sVar1 != 0) {
      do {
        *psVar3 = sVar1;
        sVar1 = *(short *)((int)in_EAX + (2 - (int)param_2) + (int)psVar3);
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
    }
    *psVar3 = 0;
    return;
  }
  FUN_00409510();
  FUN_004094b0();
  (**(code **)(*unaff_EDI + 8))(&DAT_006f22bc);
  *(undefined2 *)(iStack_24 + -2) = 0;
  FUN_00409510();
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

