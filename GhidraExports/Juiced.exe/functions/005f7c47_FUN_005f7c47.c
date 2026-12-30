// FUN_005f7c47 at 005f7c47

undefined4 __fastcall FUN_005f7c47(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x268) + 0x38);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "unexpected #else";
    uVar2 = 0x5e5;
  }
  else {
    if (piVar1[2] == 0) {
      uVar2 = 0;
      if ((*piVar1 == 0) && (piVar1[1] != 0)) {
        uVar2 = 1;
      }
      *(undefined4 *)(param_1 + 0x54) = uVar2;
      *piVar1 = 1;
      piVar1[2] = 1;
      return 0;
    }
    pcVar3 = "unexpected #else following #else";
    uVar2 = 0x5ea;
  }
  FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,uVar2,pcVar3);
  *(undefined4 *)(param_1 + 0x44) = 1;
  return 0x80004005;
}

