// thunk_FUN_010578a0 at 0042af50

int __fastcall thunk_FUN_010578a0(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  
  param_2 = param_2 + (in_EAX + param_1 * 5) * 0xd4;
  iVar1 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    piVar2 = (int *)(param_2 + 0x30);
    do {
      if (*piVar2 != 0) {
        return param_2 + 0x2c + iVar1 * 0x14;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar1 < *(int *)(param_2 + 0x28));
  }
  return param_2 + 0x2c;
}

