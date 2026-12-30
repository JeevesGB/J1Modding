// FUN_005a5d80 at 005a5d80

undefined4 __thiscall FUN_005a5d80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    FUN_005ae960();
    if (*(int *)(param_1 + 8) == 0) {
      FUN_005af510(0);
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0;
      thunk_FUN_0041d25f();
    }
  }
  piVar2 = *(int **)(param_2 + 0x5c);
  if (piVar2 != *(int **)(param_2 + 0x60)) {
    do {
      if (*(int *)(*piVar2 + 0xc) == 8) {
        FUN_005b4e60();
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_2 + 0x60));
  }
  return 1;
}

