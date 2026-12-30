// FUN_0042a580 at 0042a580

int FUN_0042a580(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_01060b10();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = thunk_FUN_01060b10();
  if ((DAT_0079d5c8 & 2) == 0) {
    return (int)ROUND(*(float *)(iVar1 + 8));
  }
  return (int)ROUND(*(float *)(iVar1 + 8));
}

