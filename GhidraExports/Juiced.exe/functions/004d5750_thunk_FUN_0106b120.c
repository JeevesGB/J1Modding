// thunk_FUN_0106b120 at 004d5750

undefined4 __fastcall thunk_FUN_0106b120(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x2c);
  do {
    if (*piVar2 == param_2) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 3);
  return 0;
}

