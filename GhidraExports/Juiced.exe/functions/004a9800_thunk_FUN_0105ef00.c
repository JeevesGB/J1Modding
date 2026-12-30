// thunk_FUN_0105ef00 at 004a9800

void thunk_FUN_0105ef00(int param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  do {
    uVar3 = _rand();
    iVar5 = *piVar1;
    bVar2 = false;
    if (iVar5 < 1) {
      return;
    }
    puVar4 = (uint *)(piVar1 + 5);
    do {
      if ((puVar4[-1] == (int)*(short *)(param_1 + 0x78)) && (*puVar4 == (uVar3 & 3))) {
        bVar2 = true;
      }
      puVar4 = puVar4 + 0x19;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  } while (bVar2);
  return;
}

