// FUN_01065480 at 01065480

void FUN_01065480(void)

{
  int iVar1;
  
  iVar1 = FUN_004a6420();
  *(undefined1 *)(iVar1 + 0x1d + *(char *)(iVar1 + 0x55) * 0x38) = 1;
  *(undefined1 *)(iVar1 + 1) = 1;
  return;
}

