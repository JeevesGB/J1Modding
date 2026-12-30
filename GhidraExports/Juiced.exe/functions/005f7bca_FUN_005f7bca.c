// FUN_005f7bca at 005f7bca

undefined4 __thiscall FUN_005f7bca(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x268) + 0x38);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "unexpected #elif";
    uVar2 = 0x5e4;
  }
  else {
    if (piVar1[2] == 0) {
      if (((param_2 == 0) || (*piVar1 != 0)) || (piVar1[1] == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined4 *)(param_1 + 0x54) = uVar2;
      if (param_2 != 0) {
        *piVar1 = 1;
      }
      return 0;
    }
    pcVar3 = "unexpected #elif following #else";
    uVar2 = 0x5e9;
  }
  FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,uVar2,pcVar3);
  *(undefined4 *)(param_1 + 0x44) = 1;
  return 0x80004005;
}

