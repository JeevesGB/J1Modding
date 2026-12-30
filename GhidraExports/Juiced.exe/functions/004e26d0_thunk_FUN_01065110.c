// thunk_FUN_01065110 at 004e26d0

bool thunk_FUN_01065110(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_0075df64;
  if (DAT_0075df64 == 0) {
    return false;
  }
  if (*(int *)(DAT_0075df64 + 0x50) != -1) {
    piVar1 = (int *)(DAT_0079d29c + *(int *)(DAT_0075df64 + 0x50) * 0x18);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  if (iVar2 != -1) {
    piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  return iVar2 != -1;
}

