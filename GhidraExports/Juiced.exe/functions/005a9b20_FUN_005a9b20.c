// FUN_005a9b20 at 005a9b20

undefined4 __fastcall FUN_005a9b20(int param_1,int param_2)

{
  int *_Src;
  int iVar1;
  int *piVar2;
  int local_4;
  
  piVar2 = *(int **)(param_1 + 0x5c);
  while( true ) {
    if (piVar2 == *(int **)(param_1 + 0x60)) {
      return 0;
    }
    iVar1 = *piVar2;
    if (iVar1 == param_2) break;
    piVar2 = piVar2 + 1;
  }
  _Src = piVar2 + 1;
  local_4 = iVar1;
  if (*(int **)(param_1 + 0x60) != _Src) {
    _memmove(piVar2,_Src,(int)*(int **)(param_1 + 0x60) - (int)_Src);
  }
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -4;
  piVar2 = *(int **)(param_1 + 0x60);
  if (piVar2 == *(int **)(param_1 + 0x68)) {
    FUN_00596120(piVar2,&local_4,1,1);
    return 1;
  }
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar1;
  }
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 4;
  return 1;
}

