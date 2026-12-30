// FUN_004e26a0 at 004e26a0

undefined4 FUN_004e26a0(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_0075df64;
  if (DAT_0075df64 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(DAT_0075df64 + 0x50) != -1) {
    piVar1 = (int *)(DAT_0079d29c + *(int *)(DAT_0075df64 + 0x50) * 0x18);
    *piVar1 = *piVar1 + 1;
  }
  return *(undefined4 *)(iVar2 + 0x50);
}

