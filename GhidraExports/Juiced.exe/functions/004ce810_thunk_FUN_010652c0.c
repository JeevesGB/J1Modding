// thunk_FUN_010652c0 at 004ce810

void thunk_FUN_010652c0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(DAT_00727c20 + 4);
  piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  if (((piVar2[1] - *piVar2 & 0xfffffffcU) == 0) && (*(int *)(iVar1 + 0xc) < 30000)) {
    piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
    iVar3 = 30000 - *(int *)(iVar1 + 0xc);
    if (iVar3 < 1) {
      *piVar2 = *piVar2 - iVar3;
    }
    else {
      piVar2[1] = piVar2[1] + iVar3;
    }
    piVar2 = (int *)(iVar1 + 0xc);
    *piVar2 = *piVar2 + iVar3;
    if (*piVar2 < 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    LOCK();
    UNLOCK();
    return;
  }
  return;
}

