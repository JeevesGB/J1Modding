// FUN_004e8ee0 at 004e8ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004e8ee0(int param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)thunk_FUN_0105de20(in_EAX);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      if ((*(int *)(param_1 + 8) == 0) ||
         (((DAT_0075df64 != 0 && (DAT_0075df68 == 1)) && (DAT_00727ce0 != 0)))) {
        DAT_0075e004 = 0;
      }
      else if (piVar1[0x30] == 0) {
        DAT_0075e004 = 1;
        _DAT_0075e000 = 0;
      }
    }
    iVar2 = *(int *)(param_1 + 8);
    piVar1[0x30] = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)(param_1 + 0xc);
      piVar1 = piVar1 + 0x12;
      for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar1 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar1 = piVar1 + 1;
      }
    }
  }
  return;
}

