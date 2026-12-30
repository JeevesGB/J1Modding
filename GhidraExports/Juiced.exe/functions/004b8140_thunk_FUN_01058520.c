// thunk_FUN_01058520 at 004b8140

void __fastcall thunk_FUN_01058520(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
  if (param_1 < 1) {
    *piVar1 = *piVar1 - param_1;
  }
  else {
    piVar1[1] = piVar1[1] + param_1;
  }
  piVar1 = (int *)(param_2 + 0xc);
  *piVar1 = *piVar1 + param_1;
  if (*piVar1 < 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  return;
}

