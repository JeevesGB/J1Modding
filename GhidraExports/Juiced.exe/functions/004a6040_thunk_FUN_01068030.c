// thunk_FUN_01068030 at 004a6040

int thunk_FUN_01068030(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = DAT_00727c20;
  piVar4 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  iVar2 = 3;
  if ((uint)(piVar4[1] - *piVar4 >> 2) < 3) {
    return 0;
  }
  iVar3 = 1;
  piVar4 = (int *)(DAT_00727c20 + 0xc);
  while ((*(int *)(*piVar4 + 0x5c) == 0 || (2 < *(int *)(*piVar4 + 0x2d0)))) {
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    if (8 < iVar3) {
      return 0;
    }
  }
  *(int *)(param_1 + 0x70) = iVar3;
  iVar1 = *(int *)(iVar1 + 0x28);
  if (*(int *)(iVar1 + 0x58) == 0) {
    return 4;
  }
  if (*(int *)(iVar1 + 0x5c) != 0) {
    iVar2 = 2 - (uint)(*(int *)(iVar1 + 0x60) != 0);
  }
  return iVar2;
}

