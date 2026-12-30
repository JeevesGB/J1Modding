// thunk_FUN_0106b320 at 00436120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0106b320(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) != 0) {
    *(undefined4 *)(*(int *)(unaff_ESI + 0x10) + 400) = 0xbdcccccd;
    if (*(int *)(*(int *)(unaff_ESI + 0x10) + 0x128) != 4) {
      LOCK();
      UNLOCK();
      FUN_005b3f20(DAT_01056e1c - FUN_00403b00);
      FUN_005b4030(*(undefined4 *)(unaff_ESI + 0x10),0);
      *(undefined4 *)(*(int *)(unaff_ESI + 0x10) + 400) = 0xbdcccccd;
    }
  }
  return;
}

