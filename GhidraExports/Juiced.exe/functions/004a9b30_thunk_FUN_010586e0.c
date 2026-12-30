// thunk_FUN_010586e0 at 004a9b30

undefined4 thunk_FUN_010586e0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_EDI;
  
  iVar1 = *(int *)(SUB_0075dc74 + 0x80);
  uVar4 = 0;
  while( true ) {
    if (*(short *)(param_1 + 0x78) == 0) {
      piVar2 = *(int **)(iVar1 + 0x84);
    }
    else {
      piVar2 = *(int **)(iVar1 + 0x80);
    }
    if ((uint)(piVar2[1] - *piVar2 >> 2) <= uVar4) {
      return 0xffffffff;
    }
    if (*(short *)(param_1 + 0x78) == 0) {
      piVar2 = *(int **)(iVar1 + 0x84);
    }
    else {
      piVar2 = *(int **)(iVar1 + 0x80);
    }
    if (*(int *)(**(int **)(*piVar2 + uVar4 * 4) + 4) == unaff_EDI) break;
    uVar4 = uVar4 + 1;
  }
  uVar3 = FUN_0048e640();
  return uVar3;
}

