// FUN_004b1980 at 004b1980

void __thiscall FUN_004b1980(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *param_1 = 1;
  iVar3 = -param_2;
  param_1[3] = (float)param_2;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
  if (iVar3 < 1) {
    *piVar2 = *piVar2 + param_2;
  }
  else {
    piVar2[1] = piVar2[1] + iVar3;
  }
  piVar2 = (int *)(iVar1 + 0xc);
  *piVar2 = *piVar2 + iVar3;
  if (*piVar2 < 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return;
}

