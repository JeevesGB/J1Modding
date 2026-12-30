// thunk_FUN_01057c70 at 0042a7d0

void __fastcall thunk_FUN_01057c70(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + 0x780);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 < 0) {
    piVar2 = (int *)(param_2 + 0xec + *(int *)(param_2 + 0x784) * 0xf0);
    iVar1 = 0x3b;
    while (*piVar2 == 0) {
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -1;
      if (iVar1 < 0) {
        return;
      }
    }
    *(int *)(param_2 + 0x780) = iVar1;
  }
  return;
}

