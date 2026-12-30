// thunk_FUN_01065010 at 004e9f30

int thunk_FUN_01065010(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = (DAT_007691b4 - DAT_007691b0) / 0x208;
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)(DAT_007691b0 + 0xbc);
    do {
      if (*piVar2 == 0) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 0x82;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar3;
}

