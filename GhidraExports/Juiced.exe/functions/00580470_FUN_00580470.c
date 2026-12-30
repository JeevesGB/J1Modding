// FUN_00580470 at 00580470

int * __fastcall FUN_00580470(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  iVar2 = 0;
  piVar1 = param_2;
  do {
    if (*piVar1 == 0) {
      piVar3 = param_2 + iVar2 * 9;
      break;
    }
    if ((piVar3 == (int *)0x0) && (piVar1[7] == 0)) {
      piVar3 = piVar1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 9;
  } while (iVar2 < 8);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*piVar3 != 0) {
    FUN_00580310();
  }
  if (DAT_0075c914 == (code *)0x0) {
    piVar3[5] = 0;
  }
  else {
    iVar2 = (*DAT_0075c914)(piVar3 + 5);
    if (iVar2 == 0) {
      return (int *)0x0;
    }
  }
  *(undefined2 *)((int)piVar3 + 0xe) = 0;
  piVar3[4] = 0;
  piVar3[2] = 0;
  *(undefined2 *)(piVar3 + 3) = 0;
  piVar3[7] = 0;
  *piVar3 = 1;
  piVar3[1] = param_3;
  return piVar3;
}

