// FUN_0056c5a0 at 0056c5a0

void FUN_0056c5a0(void)

{
  int iVar1;
  SOCKET unaff_EBX;
  SOCKET *pSVar2;
  
  if (DAT_0075e4a8 != (int *)0x0) {
    iVar1 = 0;
    if (0 < *DAT_0075e4a8) {
      pSVar2 = (SOCKET *)DAT_0075e4a8[5];
      while (pSVar2[2] != unaff_EBX) {
        iVar1 = iVar1 + 1;
        pSVar2 = (SOCKET *)((int)pSVar2 + DAT_0075e4a8[2]);
        if (*DAT_0075e4a8 <= iVar1) {
          return;
        }
      }
      if (*pSVar2 != 0xffffffff) {
        closesocket(*pSVar2);
      }
      *pSVar2 = 0xffffffff;
      pSVar2[4] = 4;
    }
  }
  return;
}

